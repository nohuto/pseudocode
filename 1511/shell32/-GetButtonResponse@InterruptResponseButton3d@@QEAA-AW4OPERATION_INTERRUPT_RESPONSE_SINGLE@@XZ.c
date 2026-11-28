/*
 * XREFs of ?GetButtonResponse@InterruptResponseButton3d@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x18035D4F8
 * Callers:
 *     ?OnEvent@InterruptResponseButton3d@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035EEB0 (-OnEvent@InterruptResponseButton3d@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptResponseButton3d::GetButtonResponse(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))InterruptResponseButton3d::ButtonResponseProp,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
