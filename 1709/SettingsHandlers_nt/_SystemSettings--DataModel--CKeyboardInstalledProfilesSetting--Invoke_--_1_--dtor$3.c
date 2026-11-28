/*
 * XREFs of _SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor$3 @ 0x1800BB85E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
           (CSelectedInputMethodsData **)(a2 + 48),
           a2);
}
