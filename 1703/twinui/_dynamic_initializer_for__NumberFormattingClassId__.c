/*
 * XREFs of _dynamic_initializer_for__NumberFormattingClassId__ @ 0x180005AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int dynamic_initializer_for__NumberFormattingClassId__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &NumberFormattingClassId,
    RuntimeClass_Windows_Globalization_NumberFormatting_DecimalFormatter,
    0x38u,
    0x37u);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__NumberFormattingClassId__);
}
