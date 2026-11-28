/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x1C0001FA0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, __int64 a3)
{
  char v6; // di
  __int64 *v7; // r9
  __int64 v8; // rsi
  __int64 v9; // r13
  __int16 v10; // ax
  __int16 v11; // ax
  __int16 v12; // ax
  __int16 v13; // ax
  __int16 v14; // ax
  char v15; // bl
  struct _IO_WORKITEM *v17; // r14
  __int16 v18; // ax
  __int16 v19; // dx
  __int16 v20; // [rsp+70h] [rbp+40h] BYREF
  __int16 v21; // [rsp+78h] [rbp+48h] BYREF

  v6 = 1;
  v7 = **(__int64 ***)(a1 + 16);
  v8 = v7[84];
  v9 = *v7;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
    *(unsigned int *)(*(_QWORD *)(v8 + 8) + 8LL),
    &v20,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
    2);
  v21 = v20;
  v10 = v20;
  switch ( a2 )
  {
    case 1:
      goto LABEL_24;
    case 2:
      v18 = v20;
      if ( (_DWORD)a3 == 2 )
      {
        v18 = v20 & 0xFDFF;
        v19 = 256;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v18 = v20 & 0xFEFF;
        v19 = 512;
      }
      else
      {
        v19 = 768;
      }
      goto LABEL_41;
    case 3:
      v18 = v20;
      if ( (_DWORD)a3 == 2 )
      {
        v10 = v20 & 0xFF3F | 0x40;
LABEL_42:
        v21 = v10;
        goto LABEL_16;
      }
      if ( (_DWORD)a3 == 1 )
      {
        v18 = v20 & 0xFFBF;
        v19 = 128;
      }
      else
      {
        v19 = 192;
      }
LABEL_41:
      v10 = v19 | v18;
      goto LABEL_42;
    case 4:
      if ( (a3 & 1) != 0 )
        v11 = v20 | 8;
      else
        v11 = v20 & 0xFFF7;
      if ( (a3 & 2) != 0 )
        v12 = v11 | 4;
      else
        v12 = v11 & 0xFFFB;
      if ( (a3 & 4) != 0 )
        v13 = v12 | 1;
      else
        v13 = v12 & 0xFFFE;
      if ( (a3 & 8) != 0 )
        v14 = v13 | 0x1000;
      else
        v14 = v13 & 0xEFFF;
      if ( (a3 & 0x10) != 0 )
        v10 = v14 | 2;
      else
        v10 = v14 & 0xFFFD;
      v21 = v10;
      if ( (_BYTE)a3 )
        goto LABEL_16;
      break;
    case 5:
LABEL_24:
      v17 = *(struct _IO_WORKITEM **)(v8 + 1216);
      *(_QWORD *)(v8 + 1224) = a1;
      *(_DWORD *)(v8 + 1232) = a2;
      *(_QWORD *)(v8 + 1240) = a3;
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 24), 0LL, &File, 1u, 0x20u) < 0 )
        return 0;
      IoQueueWorkItem(v17, ExpressBridgeExecuteHotPlugCommandsWorker, DelayedWorkQueue, (PVOID)(v8 + 1224));
      return 1;
  }
  v6 = 0;
LABEL_16:
  v15 = v6;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL) )
    v15 = 0;
  if ( v10 == v20 )
    return 0;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
    *(unsigned int *)(*(_QWORD *)(v8 + 8) + 8LL),
    &v21,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
    2);
  return v15;
}
