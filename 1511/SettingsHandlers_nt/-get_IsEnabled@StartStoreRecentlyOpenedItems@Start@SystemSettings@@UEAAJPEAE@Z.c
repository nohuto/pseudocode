/*
 * XREFs of ?get_IsEnabled@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802057D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Start::StartStoreRecentlyOpenedItems::get_IsEnabled(
        SystemSettings::Start::StartStoreRecentlyOpenedItems *this,
        bool *a2)
{
  *a2 = !SHWindowsPolicy(&POLID_NoSetTaskbar, (LPCSTR)a2);
  return 0LL;
}
