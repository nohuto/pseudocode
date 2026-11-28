/*
 * XREFs of ?GetPossibleValues@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180060550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        struct IInspectable **a2)
{
  return SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValuesFromKeys<std::vector<std::pair<std::wstring,std::wstring>>>(
           (__int64)this,
           (const unsigned __int16 ***)&qword_1804037C0,
           a2);
}
