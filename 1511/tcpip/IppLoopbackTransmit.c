/*
 * XREFs of IppLoopbackTransmit @ 0x1C007295C
 * Callers:
 *     IppLoopbackTransmitWorker @ 0x1C0072910 (IppLoopbackTransmitWorker.c)
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0072F14 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppLoopbackTransmit(char *Context, KIRQL a2)
{
  char v4; // si
  char v5; // r12
  int *v6; // rbx
  int v7; // eax
  _QWORD *v8; // r14
  _QWORD *v9; // rbp
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  _DWORD *v12; // rcx
  bool v13; // zf
  _DWORD *v14; // rcx
  bool v15; // zf
  int *v16; // rbx
  int v17; // eax
  __int128 v18; // [rsp+20h] [rbp-48h]
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v5 = 0;
  while ( Context[18137] != 1 || v5 != 2 )
  {
    v6 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v7 = *v6;
    if ( *v6 )
    {
      if ( v7 == 1 )
      {
        ++v6[32];
      }
      else if ( v7 == 2 )
      {
        ++v6[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v6 + 2)) )
      {
        *((_QWORD *)v6 + 1) = MEMORY[0xFFFFF78000000008];
        *v6 = 2;
        memset(v6 + 4, 0, 0x30uLL);
        memset(v6 + 16, 0, 0x30uLL);
      }
      else
      {
        *v6 = 1;
        memset(v6 + 8, 0, 0x30uLL);
        memset(v6 + 20, 0, 0x30uLL);
        v6[32] = 1;
      }
      v6[28] = 1;
    }
    v8 = Context + 18104;
    v9 = (_QWORD *)*((_QWORD *)Context + 2263);
    *((_QWORD *)Context + 2263) = 0LL;
    *((_QWORD *)Context + 2264) = Context + 18104;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2265);
    while ( 1 )
    {
      v10 = 1;
      v11 = v9;
      do
      {
        if ( !*v11 )
          break;
        ++v10;
        v11 = (_QWORD *)*v11;
      }
      while ( v10 < 0x20 );
      *(_QWORD *)&v18 = v9;
      v9 = (_QWORD *)*v11;
      *v11 = 0LL;
      *((_QWORD *)&v18 + 1) = v11;
      if ( !v4 )
        goto LABEL_11;
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 1 )
      {
        v15 = v14[32]-- == 1;
LABEL_28:
        if ( v15 )
          *v14 = 0;
        goto LABEL_30;
      }
      if ( *v14 == 2 )
      {
        v15 = v14[28]-- == 1;
        goto LABEL_28;
      }
LABEL_30:
      KeLowerIrql(a2);
      a2 = KfRaiseIrql(2u);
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
          memset(v16 + 4, 0, 0x30uLL);
          memset(v16 + 16, 0, 0x30uLL);
        }
        else
        {
          *v16 = 1;
          memset(v16 + 8, 0, 0x30uLL);
          memset(v16 + 20, 0, 0x30uLL);
          v16[32] = 1;
        }
        v16[28] = 1;
      }
      v4 = 0;
LABEL_11:
      v19 = v18;
      IppLoopbackIndicatePackets(Context, &v19);
      if ( !v9 )
        break;
      v4 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2265);
    if ( Context[18137] == 1 )
      ++v5;
    if ( *v8 )
      v4 = 1;
    v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v12 == 1 )
    {
      v13 = v12[32]-- == 1;
      goto LABEL_19;
    }
    if ( *v12 == 2 )
    {
      v13 = v12[28]-- == 1;
LABEL_19:
      if ( v13 )
        *v12 = 0;
    }
    if ( !*v8 )
    {
      *((_WORD *)Context + 9068) = 0;
      return;
    }
  }
  IoQueueWorkItem(
    *((PIO_WORKITEM *)Context + 2266),
    (PIO_WORKITEM_ROUTINE)IppLoopbackTransmitWorker,
    DelayedWorkQueue,
    Context);
  *((_WORD *)Context + 9068) = 1;
}
