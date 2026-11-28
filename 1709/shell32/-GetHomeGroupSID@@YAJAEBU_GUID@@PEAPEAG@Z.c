/*
 * XREFs of ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1804B39A8
 * Callers:
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x18031E334 (-_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x18031E6F4 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetSidForUser@@YAJPEBGPEAPEAG@Z @ 0x1804B3DDC (-GetSidForUser@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1804B4B44 (-GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

int __fastcall GetHomeGroupSID(struct _GUID *a1, unsigned __int16 **a2, unsigned int a3)
{
  int result; // eax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = GetHomeUsersSecurityGroupName(a1, v5, a3);
  if ( result >= 0 )
    return GetSidForUser(v5, a2);
  return result;
}
