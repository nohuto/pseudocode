/*
 * XREFs of ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800D0F90
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x1800D0C94 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1800D0FD0 (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2)
{
  struct DirectUI::Value *Value; // rdi
  unsigned int ColorFromValue; // ebx

  Value = DirectUI::Element::GetValue(a1, a2, 2, 0LL);
  ColorFromValue = GetColorFromValue(Value);
  DirectUI::Value::Release(Value);
  return ColorFromValue;
}
