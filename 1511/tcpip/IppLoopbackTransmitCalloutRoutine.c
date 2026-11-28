/*
 * XREFs of IppLoopbackTransmitCalloutRoutine @ 0x1C0072BE0
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0072F14 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppLoopbackTransmitCalloutRoutine(_BYTE *Parameter)
{
  KIRQL v1; // r13
  __int64 v2; // rdi
  char v3; // si
  char v4; // r12
  int *v5; // rbx
  int v6; // eax
  _QWORD *v7; // r14
  _QWORD *v8; // rbp
  unsigned int v9; // ecx
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  bool v12; // zf
  _DWORD *v13; // rcx
  bool v14; // zf
  int *v15; // rbx
  int v16; // eax
  __int128 v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-38h] BYREF

  v1 = Parameter[8];
  v2 = *(_QWORD *)Parameter;
  v3 = 0;
  v4 = 0;
  while ( v4 != 2 || *(_BYTE *)(v2 + 18137) != 1 )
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
        memset(v5 + 4, 0, 0x30uLL);
        memset(v5 + 16, 0, 0x30uLL);
      }
      else
      {
        *v5 = 1;
        memset(v5 + 8, 0, 0x30uLL);
        memset(v5 + 20, 0, 0x30uLL);
        v5[32] = 1;
      }
      v5[28] = 1;
    }
    v7 = (_QWORD *)(v2 + 18104);
    v8 = *(_QWORD **)(v2 + 18104);
    *(_QWORD *)(v2 + 18104) = 0LL;
    *(_QWORD *)(v2 + 18112) = v2 + 18104;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 18120));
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
      *(_QWORD *)&v17 = v8;
      v8 = (_QWORD *)*v10;
      *v10 = 0LL;
      *((_QWORD *)&v17 + 1) = v10;
      if ( !v3 )
        goto LABEL_11;
      v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v13 == 1 )
      {
        v14 = v13[32]-- == 1;
LABEL_26:
        if ( v14 )
          *v13 = 0;
        goto LABEL_28;
      }
      if ( *v13 == 2 )
      {
        v14 = v13[28]-- == 1;
        goto LABEL_26;
      }
LABEL_28:
      KeLowerIrql(v1);
      v1 = KfRaiseIrql(2u);
      v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v16 = *v15;
      if ( *v15 )
      {
        if ( v16 == 1 )
        {
          ++v15[32];
        }
        else if ( v16 == 2 )
        {
          ++v15[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v15 + 2)) )
        {
          *((_QWORD *)v15 + 1) = MEMORY[0xFFFFF78000000008];
          *v15 = 2;
          memset(v15 + 4, 0, 0x30uLL);
          memset(v15 + 16, 0, 0x30uLL);
        }
        else
        {
          *v15 = 1;
          memset(v15 + 8, 0, 0x30uLL);
          memset(v15 + 20, 0, 0x30uLL);
          v15[32] = 1;
        }
        v15[28] = 1;
      }
      v3 = 0;
LABEL_11:
      v18 = v17;
      IppLoopbackIndicatePackets(v2, &v18);
      if ( !v8 )
        break;
      v3 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 18120));
    if ( *(_BYTE *)(v2 + 18137) == 1 )
      ++v4;
    if ( *v7 )
      v3 = 1;
    v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v11 == 1 )
    {
      v12 = v11[32]-- == 1;
      goto LABEL_19;
    }
    if ( *v11 == 2 )
    {
      v12 = v11[28]-- == 1;
LABEL_19:
      if ( v12 )
        *v11 = 0;
    }
    if ( !*v7 )
    {
      *(_WORD *)(v2 + 18136) = 0;
      return;
    }
  }
  IoQueueWorkItem(
    *(PIO_WORKITEM *)(v2 + 18128),
    (PIO_WORKITEM_ROUTINE)IppLoopbackTransmitWorker,
    DelayedWorkQueue,
    (PVOID)v2);
  *(_WORD *)(v2 + 18136) = 1;
}
