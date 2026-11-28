/*
 * XREFs of NtfsFlushFcb @ 0x1C01C3330
 * Callers:
 *     NtfsHandlePagingFile @ 0x1C000ABB4 (NtfsHandlePagingFile.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFlushFcbFileRecords @ 0x1C013F0A4 (NtfsFlushFcbFileRecords.c)
 */

_QWORD *__fastcall NtfsFlushFcb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  __int64 v4; // rax
  char v8; // si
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
  v9 = v4 - 152;
  if ( v4 == a2 + 56 )
    v9 = 0LL;
  if ( v9 )
    goto LABEL_53;
  NtfsFlushFcbFileRecords(a1, a2, 1);
  v9 = *v3 - 152LL;
  if ( (_QWORD *)*v3 == v3 )
    v9 = 0LL;
  if ( v9 )
  {
LABEL_53:
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v9, 1);
      v11 = NextChildScb;
      if ( *(_DWORD *)(v9 + 240) == 32 && NextChildScb )
      {
        v12 = (_QWORD *)(v9 + 152);
        v13 = *v12;
        if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v14 = (_QWORD *)v12[1], (_QWORD *)*v14 != v12) )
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
            NtfsDeleteInternalAttributeStream(a1, v9, 1, 0);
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
