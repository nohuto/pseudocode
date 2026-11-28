/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BFA6C
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEBV3@PEA_N3@Z @ 0x1800C0BE4 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF844 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180102C10 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D96F4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9968 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyDesktop(
        struct DesktopMatchInformation *a1,
        __int64 a2,
        enum FEATURE_CHANGE_TIME a3)
{
  int v3; // eax
  int BaseDesktopIfNeeded; // ebx
  __int64 v7; // rdi
  __int64 i; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)a1 + 4);
  if ( v3 >= 2 )
  {
    if ( v3 > 4 )
    {
      if ( v3 > 6 )
      {
        if ( v3 == 7 )
        {
          BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded(a1);
          if ( BaseDesktopIfNeeded >= 0 )
            return 0LL;
          v13 = 32LL;
          goto LABEL_23;
        }
        goto LABEL_10;
      }
      v9 = 0LL;
      if ( *((_QWORD *)a1 + 6) )
      {
        v10 = 0LL;
        while ( 1 )
        {
          v11 = DesktopCopier::ReLink(a1, (const struct MatchingWorkspaceMapping *)(v10 + *((_QWORD *)a1 + 5)));
          v12 = v11;
          if ( v11 < 0 )
            break;
          ++v9;
          v10 += 24LL;
          if ( v9 >= *((_QWORD *)a1 + 6) )
            goto LABEL_17;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2C,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
LABEL_17:
      if ( *((_DWORD *)a1 + 4) == 5 )
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v13 = 49LL;
      }
      else
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 4), *((const struct DesktopData **)a1 + 1), a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v13 = 53LL;
      }
LABEL_23:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)BaseDesktopIfNeeded);
      return (unsigned int)BaseDesktopIfNeeded;
    }
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService((__int64)a1, a2, a3);
    if ( *((_DWORD *)a1 + 4) != 2 )
    {
      BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
      if ( BaseDesktopIfNeeded >= 0 )
        return 0LL;
      v13 = 27LL;
      goto LABEL_23;
    }
  }
LABEL_10:
  v7 = 0LL;
  if ( !*((_QWORD *)a1 + 6) )
    return 0LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v14 = DesktopCopier::CopyLayout(a1, (const struct MatchingWorkspaceMapping *)(i + *((_QWORD *)a1 + 5)));
    v15 = v14;
    if ( v14 < 0 )
      break;
    if ( (unsigned __int64)++v7 >= *((_QWORD *)a1 + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
