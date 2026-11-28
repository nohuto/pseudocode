/*
 * XREFs of NtfsRemoveScb @ 0x1C00C29F0
 * Callers:
 *     NtfsPrepareFcbForRemoval @ 0x1C000BF00 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // bl
  bool v8; // di
  __int64 v9; // rcx
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u
      || (FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144),
          v8 = *(_QWORD *)(a2 + 600) == a2 + 600,
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144),
          v8) )
    {
      if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, a2, 0, a1 == *(_QWORD *)(a1 + 104), 0LL);
      }
      else if ( !*(_DWORD *)(a2 + 196)
             || *(_QWORD *)(a2 + 264)
             && (*(_DWORD *)(a2 + 184) & 0x400) == 0
             && (v9 = *(_QWORD *)(a2 + 168), (*(_DWORD *)(v9 + 4) & 0x20100) == 0)
             && (NtfsDeleteInternalAttributeStream(*(_WORD *)(v9 + 172) == 0, a2, *(_WORD *)(v9 + 172) == 0),
                 !*(_DWORD *)(a2 + 196)) )
      {
        NtfsDeleteScb(&v10);
        return 1;
      }
    }
  }
  return v3;
}
