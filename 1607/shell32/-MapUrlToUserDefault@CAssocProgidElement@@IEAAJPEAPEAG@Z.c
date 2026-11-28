/*
 * XREFs of ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802ACE44
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocProgidElement::MapUrlToUserDefault(
        CAssocProgidElement *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  __int64 v5; // rcx
  int UserChoiceForUrl; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6614904LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDesktop>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v5 = *((_QWORD *)this + 6);
  v11 = -1LL;
  v12 = -1LL;
  UserChoiceForUrl = GetUserChoiceForUrl(v5, &v10);
  v7 = UserChoiceForUrl;
  if ( UserChoiceForUrl >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v7 = 0;
    *a2 = v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89C,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)UserChoiceForUrl);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v7;
}
