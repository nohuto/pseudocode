/*
 * XREFs of _SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor$0 @ 0x1800BB838
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<CAddALanguageData>::~unique_ptr<CAddALanguageData>((CAddALanguageData **)(a2 + 64), a2);
}
