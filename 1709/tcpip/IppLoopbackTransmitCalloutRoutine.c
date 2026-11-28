/*
 * XREFs of IppLoopbackTransmitCalloutRoutine @ 0x1C0096A80
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0096D08 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppLoopbackTransmitCalloutRoutine(_BYTE *Parameter)
{
  KIRQL v1; // r15
  __int64 v2; // rdi
  char v3; // bp
  char v4; // r13
  int *v5; // rbx
  int v6; // eax
  _QWORD *v7; // rsi
  _QWORD *v8; // r14
  unsigned int v9; // ecx
  _QWORD *v10; // rax
  char v11; // cl
  _DWORD *v12; // rcx
  bool v13; // zf
  _DWORD *v14; // rcx
  bool v15; // zf
  int *v16; // rbx
  int v17; // eax
  __int128 v18; // [rsp+20h] [rbp-48h]
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v20; // [rsp+70h] [rbp+8h]

  v1 = Parameter[8];
  v2 = *(_QWORD *)Parameter;
  v3 = 0;
  v4 = 0;
  while ( v4 != 2 || *(_BYTE *)(v2 + 18177) != 1 )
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
    v7 = (_QWORD *)(v2 + 18144);
    v8 = *(_QWORD **)(v2 + 18144);
    *(_QWORD *)(v2 + 18144) = 0LL;
    *(_QWORD *)(v2 + 18152) = v2 + 18144;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 18160));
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
      if ( !v3 )
        goto LABEL_11;
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 1 )
      {
        v15 = v14[32]-- == 1;
        goto LABEL_24;
      }
      if ( *v14 == 2 )
      {
        v15 = v14[28]-- == 1;
LABEL_24:
        if ( v15 )
          *v14 = 0;
      }
      KeLowerIrql(v1);
      v20 = KfRaiseIrql(2u);
      v1 = v20;
      v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v17 = *v16;
      if ( *v16 )
      {
        if ( v17 == 1 )
        {
          ++v16[32];
        }
        else if ( v17 == 2 )
        {
          ++v16[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v16 + 2)) )
        {
          *((_QWORD *)v16 + 1) = MEMORY[0xFFFFF78000000008];
          *v16 = 2;
          memset(v16 + 4, 0, 0x60uLL);
        }
        else
        {
          *v16 = 1;
          memset(v16 + 8, 0, 0x60uLL);
          v16[32] = 1;
        }
        v1 = v20;
        v16[28] = 1;
      }
      v3 = 0;
LABEL_11:
      v19 = v18;
      IppLoopbackIndicatePackets(v2, &v19);
      if ( !v8 )
        break;
      v3 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 18160));
    v11 = v4 + 1;
    if ( *(_BYTE *)(v2 + 18177) != 1 )
      v11 = v4;
    v4 = v11;
    if ( *v7 )
      v3 = 1;
    v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v12 == 1 )
    {
      v13 = v12[32]-- == 1;
LABEL_18:
      if ( v13 )
        *v12 = 0;
    }
    else if ( *v12 == 2 )
    {
      v13 = v12[28]-- == 1;
      goto LABEL_18;
    }
    if ( !*v7 )
    {
      *(_WORD *)(v2 + 18176) = 0;
      return;
    }
  }
  IoQueueWorkItem(*(PIO_WORKITEM *)(v2 + 18168), IppLoopbackTransmitWorker, DelayedWorkQueue, (PVOID)v2);
  *(_WORD *)(v2 + 18176) = 1;
}
