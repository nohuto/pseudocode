/*
 * XREFs of ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180103760
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FB8E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4R.c)
 *     ?SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount@@@Z @ 0x180103E58 (-SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount.c)
 *     ?SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180103EC4 (-SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180104118 (-SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetDefaultMode@CCHSIMEDataBase@@QEAAJW4CHSIME_DefaultMode@@@Z @ 0x180104374 (-SetDefaultMode@CCHSIMEDataBase@@QEAAJW4CHSIME_DefaultMode@@@Z.c)
 *     ?SetFloatingIconTime@CCHSIMEDataBase@@QEAAJW4CHSIME_FloatingIconTime@@@Z @ 0x1801048EC (-SetFloatingIconTime@CCHSIMEDataBase@@QEAAJW4CHSIME_FloatingIconTime@@@Z.c)
 *     ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x1801050D4 (-SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x18010B00C (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::RestoreDefault(CCHSIMEDataBase *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  int v5; // eax

  wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::ReportUsageToService((__int64)this, a2, a3);
  v4 = 0;
  if ( (int)CCHSIMEDataBase::SetDefaultMode(this, 0LL) < 0 )
    v4 = -2147467259;
  v5 = CCHSIMEDataBase::SetCandidateWindowCandidatesCount(this, 5LL);
  *((_DWORD *)this + 10) = 1;
  if ( v5 < 0 )
    v4 = -2147467259;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 48,
    (char *)L"Microsoft YaHei UI",
    0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)CCHSIMEDataBase::_SetCandidateWindowFontStyle(this, *((unsigned int *)this + 10), *((_QWORD *)this + 6)) < 0 )
    v4 = -2147467259;
  if ( CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this, 1) < 0 )
    v4 = -2147467259;
  if ( (int)CCHSIMEDataBase::SetCandidateWindowContextMenuEnabled(this, 1) < 0 )
    v4 = -2147467259;
  if ( (int)CCHSIMEDataBase::SetFloatingIconTime(this, 0LL) < 0 )
    v4 = -2147467259;
  if ( CCHSIMEDataBase::SetLanguageBarEnabled(this, 0) < 0 )
    return (unsigned int)-2147467259;
  return v4;
}
