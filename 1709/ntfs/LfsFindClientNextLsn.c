/*
 * XREFs of LfsFindClientNextLsn @ 0x1C014FD5C
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C014FB20 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsSearchForwardByClient @ 0x1C00A63E8 (LfsSearchForwardByClient.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C012F854 (LfsPinOrMapLogRecordHeader.c)
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  int v5; // eax
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a2 + 24);
  if ( v5 <= 0 )
    goto LABEL_16;
  if ( v5 > 2 )
  {
    if ( v5 == 3 )
    {
      v6 = LfsSearchForwardByClient(a1, a2, &v10, (__int64)a4);
LABEL_14:
      if ( !v6 )
        return v6;
      v8 = v10;
      goto LABEL_9;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_14;
  }
  v6 = 1;
  v7 = *(_QWORD *)(a2 + 8);
  if ( v5 == 1 )
    v8 = *(_QWORD *)(v7 + 16);
  else
    v8 = *(_QWORD *)(v7 + 8);
  if ( !v8
    || v8 < *(_QWORD *)(*(_QWORD *)(a1 + 208) + 160LL * *(unsigned __int16 *)(a2 + 30))
    || v8 > **(_QWORD **)(a1 + 200) )
  {
    return 0;
  }
  LfsPinOrMapLogRecordHeader(
    (ULONG *)a1,
    v8,
    (__int64)a3,
    (__int64)a4,
    &v10,
    (_QWORD *)(a2 + 8),
    (PVOID *)(a2 + 16),
    a4);
LABEL_9:
  *a3 = v8;
  return v6;
}
