/*
 * XREFs of IppLoopbackTransmitCalloutRoutine @ 0x1C00740A0
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C00743A4 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall IppLoopbackTransmitCalloutRoutine(_BYTE *Parameter)
{
  KIRQL v1; // r14
  __int64 v2; // rdi
  char v3; // bl
  char v4; // bp
  int *v5; // rbx
  int v6; // eax
  _QWORD *v7; // rsi
  _QWORD *v8; // r12
  unsigned int v9; // r15d
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  bool v12; // zf
  int *v13; // rbx
  int v14; // eax
  char v15; // cl
  _DWORD *v16; // rcx
  bool v17; // zf
  __int128 v18; // [rsp+20h] [rbp-58h]
  _OWORD v19[4]; // [rsp+30h] [rbp-48h] BYREF
  char v20; // [rsp+80h] [rbp+8h]
  KIRQL v21; // [rsp+88h] [rbp+10h]

  v1 = Parameter[8];
  v2 = *(_QWORD *)Parameter;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  while ( *(_BYTE *)(v2 + 18193) != 1 || v3 != 2 )
  {
    v5 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v6 = *v5;
    if ( *v5 )
    {
      if ( v6 == 1 )
      {
        ++v5[32];
      }
      else if ( v6 == 2 )
      {
        ++v5[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v5 + 2)) )
      {
        *((_QWORD *)v5 + 1) = MEMORY[0xFFFFF78000000008];
        *v5 = 2;
        memset(v5 + 4, 0, 0x60uLL);
      }
      else
      {
        *v5 = 1;
        memset(v5 + 8, 0, 0x60uLL);
        v5[32] = 1;
      }
      v5[28] = 1;
    }
    v7 = (_QWORD *)(v2 + 18152);
    v8 = *(_QWORD **)(v2 + 18152);
    *(_QWORD *)(v2 + 18152) = 0LL;
    *(_QWORD *)(v2 + 18160) = v2 + 18152;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 18168));
    while ( 1 )
    {
      v9 = 1;
      v10 = v8;
      do
      {
        if ( !*v10 )
          break;
        ++v9;
        v10 = (_QWORD *)*v10;
      }
      while ( v9 < 0x20 );
      *(_QWORD *)&v18 = v8;
      v8 = (_QWORD *)*v10;
      *v10 = 0LL;
      *((_QWORD *)&v18 + 1) = v10;
      if ( !v4 )
        goto LABEL_34;
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 1 )
      {
        v12 = v11[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v11 == 2 )
      {
        v12 = v11[28]-- == 1;
LABEL_22:
        if ( v12 )
          *v11 = 0;
      }
      KeLowerIrql(v1);
      v21 = KfRaiseIrql(2u);
      v1 = v21;
      v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v14 = *v13;
      if ( *v13 )
      {
        if ( v14 == 1 )
        {
          ++v13[32];
        }
        else if ( v14 == 2 )
        {
          ++v13[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v13 + 2)) )
        {
          *((_QWORD *)v13 + 1) = MEMORY[0xFFFFF78000000008];
          *v13 = 2;
          memset(v13 + 4, 0, 0x60uLL);
        }
        else
        {
          *v13 = 1;
          memset(v13 + 8, 0, 0x60uLL);
          v13[32] = 1;
        }
        v1 = v21;
        v13[28] = 1;
      }
      v4 = 0;
LABEL_34:
      v19[0] = v18;
      IppLoopbackIndicatePackets(v2, v19);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 18168));
      *(_DWORD *)(v2 + 18176) -= v9;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 18168));
      if ( !v8 )
        break;
      v4 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 18168));
    v15 = v20 + 1;
    if ( *(_BYTE *)(v2 + 18193) != 1 )
      v15 = v20;
    v3 = v15;
    v20 = v15;
    if ( *v7 )
      v4 = 1;
    v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v16 == 1 )
    {
      v17 = v16[32]-- == 1;
LABEL_44:
      if ( v17 )
        *v16 = 0;
    }
    else if ( *v16 == 2 )
    {
      v17 = v16[28]-- == 1;
      goto LABEL_44;
    }
    if ( !*v7 )
    {
      *(_WORD *)(v2 + 18192) = 0;
      return;
    }
  }
  IoQueueWorkItem(*(PIO_WORKITEM *)(v2 + 18184), IppLoopbackTransmitWorker, DelayedWorkQueue, (PVOID)v2);
  *(_WORD *)(v2 + 18192) = 1;
}
