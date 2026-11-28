/*
 * XREFs of FsLibPrivateUnlockRange @ 0x1C001D7A0
 * Callers:
 *     FsLibUnlockRangeShared @ 0x1C001D5F8 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C001D708 (FsLibUnlockRangeExclusive.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateUnlockRange(_QWORD *Entry, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // r10
  __int64 v8; // rcx

  v2 = 0LL;
  v4 = Entry;
  if ( !Entry )
    return 3221225598LL;
  while ( 1 )
  {
    v5 = v4[1];
    v6 = !_BitScanForward64((unsigned __int64 *)&v7, v5);
    if ( !v6 )
      break;
LABEL_12:
    v2 = v4;
    v4 = (_QWORD *)*v4;
    if ( !v4 )
      return 3221225598LL;
  }
  while ( v4[2 * (unsigned int)v7 + 2] != *a2 || v4[2 * (unsigned int)v7 + 3] != a2[1] )
  {
    v5 &= ~(1LL << v7);
    v6 = !_BitScanForward64((unsigned __int64 *)&v7, v5);
    if ( v6 )
      goto LABEL_12;
  }
  v8 = v4[1] & ~(1LL << v7);
  v4[1] = v8;
  if ( !v8 )
  {
    if ( v2 )
    {
      *v2 = *v4;
      *v4 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v4);
    }
  }
  return 0LL;
}
