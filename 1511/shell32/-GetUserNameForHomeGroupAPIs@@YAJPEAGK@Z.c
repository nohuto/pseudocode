/*
 * XREFs of ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x180563B74
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800D5C00 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A78 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     SHParseUserName @ 0x180010C08 (SHParseUserName.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
