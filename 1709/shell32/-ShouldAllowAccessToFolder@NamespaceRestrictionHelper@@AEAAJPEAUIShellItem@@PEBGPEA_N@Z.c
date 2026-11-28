/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x1800DC634
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800DC6C0 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800DC720 (-ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z @ 0x1800DC5F4 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023B0D4 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  NamespaceRestrictionHelper *v8; // rcx
  int RestrictionAccessHKEYOrAllow; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  HKEY hKey; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey = 0LL;
  *a4 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(v8, a3, a4, &hKey);
  v10 = RestrictionAccessHKEYOrAllow;
  if ( RestrictionAccessHKEYOrAllow < 0 )
  {
    v12 = 201LL;
  }
  else
  {
    if ( *a4
      || (RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, &hKey, a4),
          v10 = RestrictionAccessHKEYOrAllow,
          RestrictionAccessHKEYOrAllow >= 0) )
    {
      v10 = 0;
      goto LABEL_4;
    }
    v12 = 206LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)RestrictionAccessHKEYOrAllow);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
