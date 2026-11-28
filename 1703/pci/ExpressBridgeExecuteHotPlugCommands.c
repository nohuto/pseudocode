/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x1C0007BA0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0007170 (PciWriteSlotConfig.c)
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, __int64 a3)
{
  bool v6; // di
  __int64 *v7; // r9
  __int64 v8; // r14
  __int64 v9; // r13
  __int16 v10; // ax
  char v11; // si
  __int16 v12; // ax
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // ax
  char v16; // bl
  __int16 v18; // ax
  __int16 v19; // dx
  struct _IO_WORKITEM *v20; // r15
  __int16 v22; // [rsp+78h] [rbp+48h] BYREF
  __int16 v23; // [rsp+88h] [rbp+58h] BYREF

  v6 = 1;
  v7 = **(__int64 ***)(a1 + 16);
  v8 = v7[84];
  v9 = *v7;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
    &v23,
    *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
    2u);
  v22 = v23;
  v10 = v23;
  if ( a2 == 1 )
    goto LABEL_39;
  v11 = 0;
  if ( a2 == 2 )
  {
    v18 = v23;
    if ( (_DWORD)a3 == 2 )
    {
      v18 = v23 & 0xFDFF;
      v19 = 256;
    }
    else if ( (_DWORD)a3 == 1 )
    {
      v18 = v23 & 0xFEFF;
      v19 = 512;
    }
    else
    {
      v19 = 768;
    }
    goto LABEL_38;
  }
  if ( a2 != 3 )
  {
    if ( a2 == 4 )
    {
      if ( (a3 & 1) != 0 )
        v12 = v23 | 8;
      else
        v12 = v23 & 0xFFF7;
      if ( (a3 & 2) != 0 )
        v13 = v12 | 4;
      else
        v13 = v12 & 0xFFFB;
      if ( (a3 & 4) != 0 )
        v14 = v13 | 1;
      else
        v14 = v13 & 0xFFFE;
      if ( (a3 & 8) != 0 )
        v15 = v14 | 0x1000;
      else
        v15 = v14 & 0xEFFF;
      if ( (a3 & 0x10) != 0 )
        v10 = v15 | 2;
      else
        v10 = v15 & 0xFFFD;
      v6 = (_BYTE)a3 != 0;
      goto LABEL_16;
    }
    if ( a2 != 5 )
    {
      v6 = 0;
      goto LABEL_17;
    }
LABEL_39:
    v20 = *(struct _IO_WORKITEM **)(v8 + 1216);
    *(_QWORD *)(v8 + 1224) = a1;
    *(_DWORD *)(v8 + 1232) = a2;
    *(_QWORD *)(v8 + 1240) = a3;
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 24), 0LL, &File, 1u, 0x20u) < 0 )
      return 0;
    IoQueueWorkItem(v20, ExpressBridgeExecuteHotPlugCommandsWorker, DelayedWorkQueue, (PVOID)(v8 + 1224));
    return 1;
  }
  v18 = v23;
  if ( (_DWORD)a3 != 2 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      v18 = v23 & 0xFFBF;
      v19 = 128;
    }
    else
    {
      v19 = 192;
    }
LABEL_38:
    v10 = v19 | v18;
    goto LABEL_16;
  }
  v10 = v23 & 0xFF3F | 0x40;
LABEL_16:
  v22 = v10;
LABEL_17:
  v16 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v10 != v23 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (__int64)&v22,
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
      2);
    if ( !v16 )
      return v6;
  }
  return v11;
}
