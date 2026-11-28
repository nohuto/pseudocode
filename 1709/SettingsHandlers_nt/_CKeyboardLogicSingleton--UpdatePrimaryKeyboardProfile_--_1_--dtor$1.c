/*
 * XREFs of _CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile_::_1_::dtor$1 @ 0x1800BE00F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
           (CSelectedInputMethodsData **)(a2 + 48),
           a2);
}
