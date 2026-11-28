/*
 * XREFs of IppLoopbackTransmitCalloutRoutine @ 0x1C0051FD0
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IppLoopbackTransmitCalloutRoutine(_BYTE *Parameter)
{
  __int64 v1; // rdi
  char v2; // si
  char v3; // r13
  int *v4; // rbx
  int v5; // eax
  _QWORD *v6; // r15
  KIRQL v7; // r14
  unsigned int v8; // ebp
  _QWORD *v9; // rax
  _DWORD *v10; // rcx
  bool v11; // zf
  int *v12; // rbx
  int v13; // eax
  _QWORD *v14; // r14
  _DWORD *v15; // rcx
  bool v16; // zf
  __int128 v17; // [rsp+20h] [rbp-58h]
  _OWORD v18[4]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  char v20; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)Parameter;
  v2 = 0;
  NewIrql = Parameter[8];
  v3 = 0;
  v20 = 0;
  while ( *(_BYTE *)(v1 + 18169) != 1 || v3 != 2 )
  {
    v4 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v5 = *v4;
    if ( *v4 )
    {
      if ( v5 == 1 )
      {
        ++v4[32];
      }
      else if ( v5 == 2 )
      {
        ++v4[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v4 + 2)) )
      {
        *((_QWORD *)v4 + 1) = MEMORY[0xFFFFF78000000008];
        *v4 = 2;
        memset(v4 + 4, 0, 0x60uLL);
      }
      else
      {
        *v4 = 1;
        memset(v4 + 8, 0, 0x60uLL);
        v4[32] = 1;
      }
      v4[28] = 1;
    }
    v6 = *(_QWORD **)(v1 + 18128);
    *(_QWORD *)(v1 + 18128) = 0LL;
    *(_QWORD *)(v1 + 18136) = v1 + 18128;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 18144));
    v7 = NewIrql;
    while ( 1 )
    {
      v8 = 1;
      v9 = v6;
      do
      {
        if ( !*v9 )
          break;
        ++v8;
        v9 = (_QWORD *)*v9;
      }
      while ( v8 < 0x20 );
      *(_QWORD *)&v17 = v6;
      v6 = (_QWORD *)*v9;
      *v9 = 0LL;
      *((_QWORD *)&v17 + 1) = v9;
      if ( !v2 )
        goto LABEL_34;
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 1 )
      {
        v11 = v10[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v10 == 2 )
      {
        v11 = v10[28]-- == 1;
LABEL_22:
        if ( v11 )
          *v10 = 0;
      }
      KeLowerIrql(v7);
      v7 = KfRaiseIrql(2u);
      v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v13 = *v12;
      if ( *v12 )
      {
        if ( v13 == 1 )
        {
          ++v12[32];
        }
        else if ( v13 == 2 )
        {
          ++v12[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v12 + 2)) )
        {
          *((_QWORD *)v12 + 1) = MEMORY[0xFFFFF78000000008];
          *v12 = 2;
          memset(v12 + 4, 0, 0x60uLL);
        }
        else
        {
          *v12 = 1;
          memset(v12 + 8, 0, 0x60uLL);
          v12[32] = 1;
        }
        v12[28] = 1;
      }
      v2 = 0;
LABEL_34:
      v18[0] = v17;
      IppLoopbackIndicatePackets(v1, v18);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 18144));
      *(_DWORD *)(v1 + 18152) -= v8;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 18144));
      if ( !v6 )
        break;
      v2 = 1;
    }
    NewIrql = v7;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 18144));
    v14 = (_QWORD *)(v1 + 18128);
    v3 = v20;
    if ( *(_BYTE *)(v1 + 18169) == 1 )
      v3 = ++v20;
    if ( *v14 )
      v2 = 1;
    v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v15 == 1 )
    {
      v16 = v15[32]-- == 1;
LABEL_44:
      if ( v16 )
        *v15 = 0;
    }
    else if ( *v15 == 2 )
    {
      v16 = v15[28]-- == 1;
      goto LABEL_44;
    }
    if ( !*v14 )
    {
      *(_WORD *)(v1 + 18168) = 0;
      return;
    }
  }
  IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 18160), IppLoopbackTransmitWorker, DelayedWorkQueue, (PVOID)v1);
  *(_WORD *)(v1 + 18168) = 1;
}
