/*
 * XREFs of ?GetPossibleValues@CBrailleTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180060560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this,
        struct IInspectable **a2)
{
  return SystemSettings::Accessibility::CBrailleLogicSingleton::GetTableTypesForSelectedLanguage(this, a2);
}
