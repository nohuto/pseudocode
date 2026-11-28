/*
 * XREFs of ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x1801E523C
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5B34 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     SHCreateFilterFromFullText @ 0x1801EB630 (SHCreateFilterFromFullText.c)
 *     TextToFilterEx @ 0x1804755B4 (TextToFilterEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TextToCondition(const unsigned __int16 *a1, struct ICondition **a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return TextWithLocaleToCondition(a1, KeyboardLayout, a2);
}
