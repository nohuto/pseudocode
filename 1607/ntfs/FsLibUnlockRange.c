/*
 * XREFs of FsLibUnlockRange @ 0x1C005241C
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 * Callees:
 *     FsLibUnlockRangeExclusive @ 0x1C00011B0 (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C001F83C (FsLibUnlockRangeShared.c)
 */

__int64 __fastcall FsLibUnlockRange(KSPIN_LOCK **a1, _RTL_SPLAY_LINKS *a2, _RTL_SPLAY_LINKS *a3)
{
  __int64 result; // rax

  if ( !*a1 )
    return 3221225598LL;
  if ( (char *)a3 + (_QWORD)a2 - 1 < (char *)a2 && a3 )
    return 3221225889LL;
  result = FsLibUnlockRangeExclusive(a1, a2, a3);
  if ( (_DWORD)result )
    return FsLibUnlockRangeShared(a1, (unsigned __int64)a2, (__int64)a3);
  return result;
}
