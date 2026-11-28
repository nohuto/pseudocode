/*
 * XREFs of ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800DC720
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800DC2C0 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x1800DC634 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800DCD04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@w.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldEnumerateFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  struct IShellItem *v3; // rbx
  int ShouldAllowAccessToFolder; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  *a3 = 0;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService(this, a2);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                this,
                                v3,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AllowedEnumeration",
                                a3);
  v8 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
    return v8;
  }
  else
  {
    if ( !*a3 )
    {
      wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService(v7, 0LL);
      LOBYTE(v10) = 1;
      wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService(v11, v10);
    }
    return 0LL;
  }
}
