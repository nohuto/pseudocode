/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x18049F910
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x18049FDD0 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z @ 0x180496A6C (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18049F820 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  HKEY *v7; // rax
  const unsigned __int16 *v8; // rdx
  NamespaceRestrictionHelper *v9; // rcx
  int RestrictionAccessHKEYOrAllow; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0;
  hKey = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(v9, v8, a4, v7);
  v11 = RestrictionAccessHKEYOrAllow;
  if ( RestrictionAccessHKEYOrAllow < 0 )
  {
    v12 = 143LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYOrAllow);
    goto LABEL_8;
  }
  if ( !*a4 )
  {
    RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, &hKey, a4);
    v11 = RestrictionAccessHKEYOrAllow;
    if ( RestrictionAccessHKEYOrAllow < 0 )
    {
      v12 = 148LL;
      goto LABEL_6;
    }
  }
  v11 = 0;
LABEL_8:
  if ( hKey )
    RegCloseKey(hKey);
  return v11;
}
