/*
 * XREFs of ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1804F100C
 * Callers:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x18040EC34 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18040F060 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18040F770 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1800D0FD0 (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetForegroundColor(struct DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
            2,
            0LL);
  v4 = 0LL;
  v2 = Value;
  CValuePtr::Release(&v4);
  v4 = v2;
  LODWORD(v2) = GetColorFromValue(v2);
  CValuePtr::Release(&v4);
  return (unsigned int)v2;
}
