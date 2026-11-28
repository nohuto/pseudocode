/*
 * XREFs of ?PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180020F9C
 * Callers:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E120 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180021020 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  int v4; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  result = Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl(a1, a2, a3, &v4);
  if ( (int)result < 0 && (_DWORD)result != v4 )
    return Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 58LL, 300LL);
  return result;
}
