/*
 * XREFs of ?get_IsSetByGroupPolicy@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Start::StartStoreRecentlyOpenedItems::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartStoreRecentlyOpenedItems *this,
        CHAR *a2)
{
  *a2 = SHWindowsPolicy(&POLID_NoSetTaskbar, a2);
  return 0LL;
}
