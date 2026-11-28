/*
 * XREFs of ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x18040EDA0
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18040E6D0 (-GetContentSize@CDisplayElement@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18040E9B0 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDisplayElement::_UninitFont(CDisplayElement *this, HDC a2, HFONT a3, struct DirectUI::FontCache *a4)
{
  __int64 v5; // rsi

  if ( a3 )
  {
    v5 = *((_QWORD *)this + 27);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(*((_QWORD *)this + 27), 0LL);
  }
  if ( a4 )
    (*(void (__fastcall **)(struct DirectUI::FontCache *, HDC))(*(_QWORD *)a4 + 8LL))(a4, a2);
}
