/*
 * XREFs of _SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor$1 @ 0x1800BB844
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>((CLanguagesHubData **)(a2 + 56), a2);
}
