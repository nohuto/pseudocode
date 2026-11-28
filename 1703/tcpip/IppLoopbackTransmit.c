/*
 * XREFs of IppLoopbackTransmit @ 0x1C00B9140
 * Callers:
 *     IppLoopbackTransmitWorker @ 0x1C00B90F0 (IppLoopbackTransmitWorker.c)
 * Callees:
 *     IppLoopbackIndicatePackets @ 0x1C00743A4 (IppLoopbackIndicatePackets.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall IppLoopbackTransmit(char *Context, KIRQL a2)
{
  char v3; // bl
  char v5; // bp
  int *v6; // rbx
  int v7; // eax
  _QWORD *v8; // rsi
  _QWORD *v9; // r12
  unsigned int v10; // r15d
  _QWORD *v11; // rax
  _DWORD *v12; // rcx
  bool v13; // zf
  int *v14; // rbx
  int v15; // eax
  char v16; // cl
  _DWORD *v17; // rcx
  bool v18; // zf
  __int128 v19; // [rsp+20h] [rbp-58h]
  _OWORD v20[4]; // [rsp+30h] [rbp-48h] BYREF
  char v21; // [rsp+80h] [rbp+8h]
  KIRQL v22; // [rsp+88h] [rbp+10h]

  v3 = 0;
  v5 = 0;
  v21 = 0;
  while ( Context[18193] != 1 || v3 != 2 )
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
    v8 = Context + 18152;
    v9 = (_QWORD *)*((_QWORD *)Context + 2269);
    *((_QWORD *)Context + 2269) = 0LL;
    *((_QWORD *)Context + 2270) = Context + 18152;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2271);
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
      if ( !v5 )
        goto LABEL_34;
      v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v12 == 1 )
      {
        v13 = v12[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v12 == 2 )
      {
        v13 = v12[28]-- == 1;
LABEL_22:
        if ( v13 )
          *v12 = 0;
      }
      KeLowerIrql(a2);
      v22 = KfRaiseIrql(2u);
      a2 = v22;
      v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v15 = *v14;
      if ( *v14 )
      {
        if ( v15 == 1 )
        {
          ++v14[32];
        }
        else if ( v15 == 2 )
        {
          ++v14[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v14 + 2)) )
        {
          *((_QWORD *)v14 + 1) = MEMORY[0xFFFFF78000000008];
          *v14 = 2;
          memset(v14 + 4, 0, 0x60uLL);
        }
        else
        {
          *v14 = 1;
          memset(v14 + 8, 0, 0x60uLL);
          v14[32] = 1;
        }
        a2 = v22;
        v14[28] = 1;
      }
      v5 = 0;
LABEL_34:
      v20[0] = v19;
      IppLoopbackIndicatePackets((__int64)Context, v20);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2271);
      *((_DWORD *)Context + 4544) -= v10;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context + 2271);
      if ( !v9 )
        break;
      v5 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 2271);
    v16 = v21 + 1;
    if ( Context[18193] != 1 )
      v16 = v21;
    v3 = v16;
    v21 = v16;
    if ( *v8 )
      v5 = 1;
    v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v17 == 1 )
    {
      v18 = v17[32]-- == 1;
LABEL_44:
      if ( v18 )
        *v17 = 0;
    }
    else if ( *v17 == 2 )
    {
      v18 = v17[28]-- == 1;
      goto LABEL_44;
    }
    if ( !*v8 )
    {
      *((_WORD *)Context + 9096) = 0;
      return;
    }
  }
  IoQueueWorkItem(
    *((PIO_WORKITEM *)Context + 2273),
    (PIO_WORKITEM_ROUTINE)IppLoopbackTransmitWorker,
    DelayedWorkQueue,
    Context);
  *((_WORD *)Context + 9096) = 1;
}
