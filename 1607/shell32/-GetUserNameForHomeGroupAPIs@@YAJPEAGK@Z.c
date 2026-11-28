/*
 * XREFs of ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x18052FC7C
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x18008A7A0 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18052FB80 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     SHParseUserName @ 0x180012E9C (SHParseUserName.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

signed int __fastcall GetUserNameForHomeGroupAPIs(unsigned __int16 *a1)
{
  __int64 v2; // r8
  signed int result; // eax
  ULONG nSize[4]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR NameBuffer[264]; // [rsp+40h] [rbp-428h] BYREF
  unsigned __int16 v6[256]; // [rsp+250h] [rbp-218h] BYREF

  nSize[0] = 257;
  *a1 = 0;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    return SHParseUserName(NameBuffer, v6, v2, a1);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return SHParseUserName(NameBuffer, v6, v2, a1);
  return result;
}
