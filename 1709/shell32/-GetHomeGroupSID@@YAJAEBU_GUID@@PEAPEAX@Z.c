/*
 * XREFs of ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B3A00
 * Callers:
 *     ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x1804B3BC8 (-GetPreferredHomeGroupSID@@YAJPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     TranslateNameToSID @ 0x1804B4840 (TranslateNameToSID.c)
 *     ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1804B4B44 (-GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall GetHomeGroupSID(struct _GUID *a1, void **a2, unsigned int a3)
{
  __int64 result; // rax
  WCHAR SourceString[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = GetHomeUsersSecurityGroupName(a1, SourceString, a3);
  if ( (int)result >= 0 )
    return TranslateNameToSID(SourceString);
  return result;
}
