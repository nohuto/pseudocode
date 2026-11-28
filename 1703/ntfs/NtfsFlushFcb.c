/*
 * XREFs of NtfsFlushFcb @ 0x1C01AFCE8
 * Callers:
 *     NtfsHandlePagingFile @ 0x1C0013A38 (NtfsHandlePagingFile.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0114C44 (NtfsFlushFcbFileRecords.c)
 */

_QWORD *__fastcall NtfsFlushFcb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  char v8; // bp
  __int64 v9; // rbx
  _QWORD *NextChildScb; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  _QWORD *result; // rax
  NTSTATUS v21[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 56);
  v8 = 0;
  if ( v4 == a2 + 56 )
    v9 = 0LL;
  else
    v9 = v4 - 152;
  if ( v9 || ((NtfsFlushFcbFileRecords(a1, a2, 1), (_QWORD *)*v3 == v3) ? (v9 = 0LL) : (v9 = *v3 - 152LL), v9) )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v9, 1);
      v11 = NextChildScb;
      if ( *(_DWORD *)(v9 + 240) == 32 && NextChildScb )
      {
        v12 = (_QWORD *)(v9 + 152);
        v13 = *v12;
        v14 = (_QWORD *)v12[1];
        if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v14 != v12 )
          __fastfail(3u);
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        v15 = (_QWORD *)v3[1];
        if ( (_QWORD *)*v15 != v3 )
          __fastfail(3u);
        *v12 = v3;
        v12[1] = v15;
        *v15 = v12;
        v3[1] = v12;
      }
      else
      {
        if ( (*(_DWORD *)(v9 + 496) & 0x1000040) == 0 )
        {
          v16 = *(_QWORD *)(v9 + 512);
          if ( !v16 || (*(_DWORD *)(v16 + 24) & 6) == 0 )
          {
            v21[0] = NtfsFlushUserStream(a1, v9, 0LL, 0, 0);
            NtfsNormalizeAndCleanupTransaction(a1, v21);
            if ( (*(_DWORD *)(v9 + 184) & 0x200) != 0 )
              NtfsWriteFileSizes(a1, v9, 0LL, 1, 1, 1);
            v11 = NtfsGetNextChildScb(a2, v9, 1);
          }
        }
        if ( !v11 )
        {
          NtfsFlushFcbFileRecords(a1, a2, 1);
          v11 = NtfsGetNextChildScb(a2, v9, 1);
        }
        if ( (a3 & 1) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 196), 1u);
          v17 = *(_QWORD *)(v9 + 272);
          if ( v17 && *(_QWORD *)(v17 + 32) )
            MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v17 + 16), MmFlushForWrite);
          if ( *(_QWORD *)(v9 + 264)
            && !*(_DWORD *)(v9 + 192)
            && (*(_DWORD *)(v9 + 496) & 0x100000) == 0
            && (*(_DWORD *)(v9 + 184) & 0x400) == 0
            && (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 0x20100) == 0 )
          {
            NtfsDeleteInternalAttributeStream(v17, v9, 1, 0);
          }
          v18 = *(_QWORD *)(v9 + 272);
          if ( v18 && *(_QWORD *)(v18 + 16) )
            NtfsPurgeCacheSection(v17, v9, 0LL, 0, 0);
          if ( (a3 & 2) != 0 )
          {
            NtfsUnloadNtfsMcbRange((_QWORD *)(v9 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
            if ( (*(_DWORD *)(a2 + 4) & 0x100) == 0 && *(_DWORD *)(a2 + 8) >= 0x10u && *(_DWORD *)(v9 + 240) == 128 )
            {
              if ( !*(_WORD *)(v9 + 248) )
                v8 = 1;
              _InterlockedAnd((volatile signed __int32 *)(v9 + 184), 0xFFFFFDDF);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 196));
          v11 = NtfsGetNextChildScb(a2, v9, 1);
        }
      }
      v9 = (__int64)v11;
    }
    while ( v11 );
    if ( v8 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFF7);
  }
  v19 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(a2, v19, 0);
    v19 = (__int64)result;
    if ( !result )
      break;
    if ( (result[23] & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)result);
  }
  return result;
}
