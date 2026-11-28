/*
 * XREFs of ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180115610
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180115750 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 *     ?SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount@@@Z @ 0x1801161F4 (-SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount.c)
 *     ?SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x1801163AC (-SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180116854 (-SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x18011A6C4 (-SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x1801226B4 (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::RestoreDefault(CCHSIMEDataBase *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::ReportUsageToService(
    0x61A306u,
    &`wil::Feature<__WilFeatureTraits_Feature_CandidateWindowCustomization>::GetFeaturePropertyCache'::`2'::data,
    2u);
  v2 = CCHSIMEDataBase::SetCandidateWindowCandidatesCount(this, 5LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1546LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  *((_DWORD *)this + 7) = 1;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 32,
         (char *)L"Microsoft YaHei UI",
         0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1554LL;
    goto LABEL_3;
  }
  v2 = CCHSIMEDataBase::_SetCandidateWindowFontStyle(this, *((unsigned int *)this + 7), *((_QWORD *)this + 4));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1555LL;
    goto LABEL_3;
  }
  wil::details::ReportUsageToService(
    0x5CFBA4u,
    &`wil::Feature<__WilFeatureTraits_Feature_CandidateWindowSymbolView>::GetFeaturePropertyCache'::`2'::data,
    2u);
  v2 = CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1557LL;
    goto LABEL_3;
  }
  wil::details::ReportUsageToService(
    0x659A61u,
    &`wil::Feature<__WilFeatureTraits_Feature_CandidateWindowContextMenu>::GetFeaturePropertyCache'::`2'::data,
    2u);
  v2 = CCHSIMEDataBase::SetCandidateWindowContextMenuEnabled(this, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1559LL;
    goto LABEL_3;
  }
  v6 = CCHSIMEDataBase::SetLanguageBarEnabled(this, 0);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x619,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
