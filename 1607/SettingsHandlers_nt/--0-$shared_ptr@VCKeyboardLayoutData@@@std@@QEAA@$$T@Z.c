/*
 * XREFs of ??0?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z @ 0x1800FFBB4
 * Callers:
 *     ??0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ @ 0x180100758 (--0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x180105C68 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800FF984 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 */

_QWORD *__fastcall std::shared_ptr<CKeyboardLayoutData>::shared_ptr<CKeyboardLayoutData>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>((__int64)a1, 0LL);
  return a1;
}
