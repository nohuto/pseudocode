/*
 * XREFs of FsLibIsExtentListEmpty @ 0x1C020ADD4
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     FsLibGetNextExtent @ 0x1C020A614 (FsLibGetNextExtent.c)
 */

bool __fastcall FsLibIsExtentListEmpty(_QWORD *a1)
{
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  if ( (_QWORD *)*a1 == a1 )
    return 1;
  v2[0] = a1;
  v2[1] = 0LL;
  return FsLibGetNextExtent((__int64)v2, &v4, &v3) == 0;
}
