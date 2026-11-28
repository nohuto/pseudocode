/*
 * XREFs of NtfsRemoveScb @ 0x1C00DC960
 * Callers:
 *     NtfsPrepareFcbForRemoval @ 0x1C0015B30 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C00057FC (NtfsAddScbToFspClose.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // bl
  __int64 v5; // r14
  bool v8; // di
  __int64 v9; // rcx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  v5 = a2;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) > 1u )
    {
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 144));
      v8 = *(_QWORD *)(v10 + 600) == v10 + 600;
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 144));
      FsRtlReleaseHeaderMutex(v5 + 104);
      if ( !v8 )
        return v3;
      v5 = v10;
    }
    if ( a3 && *(_DWORD *)(*(_QWORD *)(v5 + 272) + 4LL) )
    {
      NtfsAddScbToFspClose(a1, (_QWORD *)v5, 0, a1 == *(_QWORD *)(a1 + 104));
    }
    else if ( !*(_DWORD *)(v5 + 196)
           || *(_QWORD *)(v5 + 264)
           && (*(_DWORD *)(v5 + 184) & 0x400) == 0
           && (v9 = *(_QWORD *)(v5 + 168), (*(_DWORD *)(v9 + 4) & 0x20100) == 0)
           && (NtfsDeleteInternalAttributeStream(v9, v5, *(_WORD *)(v9 + 172) == 0), !*(_DWORD *)(v5 + 196)) )
    {
      NtfsDeleteScb(&v10);
      return 1;
    }
  }
  return v3;
}
