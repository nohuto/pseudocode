/*
 * XREFs of FsLibUnlockRange @ 0x1C0053560
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C001D5F8 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C001D708 (FsLibUnlockRangeExclusive.c)
 */

__int64 __fastcall FsLibUnlockRange(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( !*a1 )
    return 3221225598LL;
  if ( a2 + a3 - 1 < a2 && a3 )
    return 3221225889LL;
  result = FsLibUnlockRangeShared(a1, a2, a3);
  if ( (_DWORD)result )
    return FsLibUnlockRangeExclusive(a1, a2, a3);
  return result;
}
