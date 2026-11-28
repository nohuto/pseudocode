/*
 * XREFs of IppLoopbackTransmit @ 0x1C00A7FC0
 * Callers:
 *     IppLoopbackTransmitWorker @ 0x1C00A7F70 (IppLoopbackTransmitWorker.c)
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0096D08 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppLoopbackTransmit(char *Context, KIRQL a2)
{
  char v4; // bp
  char v5; // r13
  int *v6; // rbx
  int v7; // eax
  _QWORD *v8; // rsi
  _QWORD *v9; // r14
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  char v12; // cl
  _DWORD *v13; // rcx
  bool v14; // zf
  _DWORD *v15; // rcx
  bool v16; // zf
  int *v17; // rbx
  int v18; // eax
  __int128 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v21; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v5 = 0;
  while ( Context[18177] != 1 || v5 != 2 )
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
        memset(v6 + 4, 0, 0x60uLL);
      }
      else
      {
        *v6 = 1;
        memset(v6 + 8, 0, 0x60uLL);
        v6[32] = 1;
      }
      v6[28] = 1;
    }
    v8 = Context + 18144;
    v9 = (_QWORD *)*((_QWORD *)Context + 2268);
    *((_QWORD *)Context + 2268) = 0LL;
    *((_QWORD *)Context + 2269) = Context + 18144;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2270);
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
      *(_QWORD *)&v19 = v9;
      v9 = (_QWORD *)*v11;
      *v11 = 0LL;
      *((_QWORD *)&v19 + 1) = v11;
      if ( !v4 )
        goto LABEL_11;
      v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v15 == 1 )
      {
        v16 = v15[32]-- == 1;
        goto LABEL_35;
      }
      if ( *v15 == 2 )
      {
        v16 = v15[28]-- == 1;
LABEL_35:
        if ( v16 )
          *v15 = 0;
      }
      KeLowerIrql(a2);
      v21 = KfRaiseIrql(2u);
      a2 = v21;
      v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v18 = *v17;
      if ( *v17 )
      {
        if ( v18 == 1 )
        {
          ++v17[32];
        }
        else if ( v18 == 2 )
        {
          ++v17[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v17 + 2)) )
        {
          *((_QWORD *)v17 + 1) = MEMORY[0xFFFFF78000000008];
          *v17 = 2;
          memset(v17 + 4, 0, 0x60uLL);
        }
        else
        {
          *v17 = 1;
          memset(v17 + 8, 0, 0x60uLL);
          v17[32] = 1;
        }
        a2 = v21;
        v17[28] = 1;
      }
      v4 = 0;
LABEL_11:
      v20 = v19;
      IppLoopbackIndicatePackets((__int64)Context, &v20);
      if ( !v9 )
        break;
      v4 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2270);
    v12 = v5 + 1;
    if ( Context[18177] != 1 )
      v12 = v5;
    v5 = v12;
    if ( *v8 )
      v4 = 1;
    v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v13 == 1 )
    {
      v14 = v13[32]-- == 1;
LABEL_18:
      if ( v14 )
        *v13 = 0;
    }
    else if ( *v13 == 2 )
    {
      v14 = v13[28]-- == 1;
      goto LABEL_18;
    }
    if ( !*v8 )
    {
      *((_WORD *)Context + 9088) = 0;
      return;
    }
  }
  IoQueueWorkItem(
    *((PIO_WORKITEM *)Context + 2271),
    (PIO_WORKITEM_ROUTINE)IppLoopbackTransmitWorker,
    DelayedWorkQueue,
    Context);
  *((_WORD *)Context + 9088) = 1;
}
