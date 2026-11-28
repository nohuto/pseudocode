/*
 * XREFs of ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1800DC780
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z @ 0x1800DC5F4 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z @ 0x1800DC870 (-CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRestrictionAccessHKEY(const unsigned __int16 *a1, const unsigned __int16 *a2, HKEY *a3)
{
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  HKEY v7; // rcx
  HKEY v9; // rax
  HKEY v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a3 = 0LL;
  hKey = 0LL;
  v10 = 0LL;
  v11 = 1;
  v5 = CheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, a1, (const unsigned __int16 *)a3, &v10);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v10);
  if ( v5 == -2147024894 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v10 = 0LL;
    v11 = 1;
    v5 = CheckAndOpenRestrictionKey(HKEY_CURRENT_USER, a1, v6, &v10);
    if ( v11 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        v10);
    if ( v5 == -2147024894 )
      goto LABEL_7;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4C,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)v5);
LABEL_7:
    v7 = hKey;
    goto LABEL_8;
  }
  v9 = hKey;
  v7 = 0LL;
  hKey = 0LL;
  v5 = 0;
  *a3 = v9;
LABEL_8:
  if ( v7 )
    RegCloseKey(v7);
  return (unsigned int)v5;
}
