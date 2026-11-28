/*
 * XREFs of sub_18025C394 @ 0x18025C394
 * Callers:
 *     sub_18025BD20 @ 0x18025BD20 (sub_18025BD20.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

char __fastcall sub_18025C394(GROUPID *a1)
{
  char v1; // bl
  HANDLE FirstUrlCacheGroup; // rdi
  char v4; // si
  GROUPID GroupId; // [rsp+30h] [rbp-148h] BYREF
  DWORD cbGroupInfo; // [rsp+38h] [rbp-140h] BYREF
  _INTERNET_CACHE_GROUP_INFOW GroupInfo; // [rsp+40h] [rbp-138h] BYREF

  v1 = 0;
  *a1 = 0LL;
  FirstUrlCacheGroup = FindFirstUrlCacheGroup(0, 0, 0LL, 0, &GroupId, 0LL);
  if ( FirstUrlCacheGroup )
  {
    v4 = 0;
    while ( !v4 )
    {
      GroupInfo.dwGroupSize = 276;
      memset(&GroupInfo.dwGroupFlags, 0, 0x110uLL);
      cbGroupInfo = 276;
      if ( GetUrlCacheGroupAttributeW(GroupId, 0, 0x10u, &GroupInfo, &cbGroupInfo, 0LL)
        && !wcsicmp((const wchar_t *)GroupInfo.szGroupName, L"SearchVisited") )
      {
        v1 = 1;
        *a1 = GroupId;
        break;
      }
      if ( !FindNextUrlCacheGroup(FirstUrlCacheGroup, &GroupId, 0LL) )
        v4 = 1;
    }
    FindCloseUrlCache(FirstUrlCacheGroup);
  }
  return v1;
}
