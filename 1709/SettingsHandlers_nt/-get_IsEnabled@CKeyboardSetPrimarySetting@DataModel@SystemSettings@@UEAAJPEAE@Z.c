/*
 * XREFs of ?get_IsEnabled@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BBEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::get_IsEnabled(const WCHAR *this, bool *a2)
{
  *a2 = CompareStringOrdinal(this + 556, -1, *((LPCWCH *)&xmmword_1803B8F70 + 1), -1, 1) != 2;
  return 0LL;
}
