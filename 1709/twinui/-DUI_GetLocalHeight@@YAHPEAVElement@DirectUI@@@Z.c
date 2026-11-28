/*
 * XREFs of ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x18048DC68
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803D5334 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetLocalHeight(DirectUI::Element *pe)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  int v3; // eax
  CValuePtr spv; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            pe,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp,
            1,
            0LL);
  spv._pv = 0LL;
  v2 = Value;
  CValuePtr::Release(&spv);
  spv._pv = v2;
  DirectUI::Value::GetInt(v2);
  LODWORD(v2) = v3;
  CValuePtr::Release(&spv);
  return (unsigned int)v2;
}
