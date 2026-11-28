/*
 * XREFs of IppLoopbackTransmit @ 0x1C00BC8CC
 * Callers:
 *     IppLoopbackTransmitWorker @ 0x1C00BC880 (IppLoopbackTransmitWorker.c)
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IppLoopbackTransmit(char *Context, KIRQL a2)
{
  char v3; // si
  char v4; // r13
  int *v5; // rbx
  int v6; // eax
  _QWORD *v7; // r15
  KIRQL v8; // r14
  unsigned int v9; // ebp
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  bool v12; // zf
  int *v13; // rbx
  int v14; // eax
  _QWORD *v15; // r14
  _DWORD *v16; // rcx
  bool v17; // zf
  __int128 v18; // [rsp+20h] [rbp-58h]
  _OWORD v19[4]; // [rsp+30h] [rbp-48h] BYREF
  char v20; // [rsp+80h] [rbp+8h]

  v3 = 0;
  v20 = 0;
  v4 = 0;
  while ( Context[18169] != 1 || v4 != 2 )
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
    v7 = (_QWORD *)*((_QWORD *)Context + 2266);
    *((_QWORD *)Context + 2266) = 0LL;
    *((_QWORD *)Context + 2267) = Context + 18128;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2268);
    v8 = a2;
    while ( 1 )
    {
      v9 = 1;
      v10 = v7;
      do
      {
        if ( !*v10 )
          break;
        ++v9;
        v10 = (_QWORD *)*v10;
      }
      while ( v9 < 0x20 );
      *(_QWORD *)&v18 = v7;
      v7 = (_QWORD *)*v10;
      *v10 = 0LL;
      *((_QWORD *)&v18 + 1) = v10;
      if ( !v3 )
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
      KeLowerIrql(v8);
      v8 = KfRaiseIrql(2u);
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
        v13[28] = 1;
      }
      v3 = 0;
LABEL_34:
      v19[0] = v18;
      IppLoopbackIndicatePackets((__int64)Context, v19);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2268);
      *((_DWORD *)Context + 4538) -= v9;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2268);
      if ( !v7 )
        break;
      v3 = 1;
    }
    a2 = v8;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2268);
    v15 = Context + 18128;
    v4 = v20;
    if ( Context[18169] == 1 )
      v4 = ++v20;
    if ( *v15 )
      v3 = 1;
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
    if ( !*v15 )
    {
      *((_WORD *)Context + 9084) = 0;
      return;
    }
  }
  IoQueueWorkItem(
    *((PIO_WORKITEM *)Context + 2270),
    (PIO_WORKITEM_ROUTINE)IppLoopbackTransmitWorker,
    DelayedWorkQueue,
    Context);
  *((_WORD *)Context + 9084) = 1;
}
