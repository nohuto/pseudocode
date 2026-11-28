/*
 * XREFs of ?get_IsSetByGroupPolicy@StartStoreMFUApps@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802058F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Start::StartStoreMFUApps::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartStoreMFUApps *this,
        CHAR *a2)
{
  unsigned __int8 v3; // bl

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_NoSetTaskbar, a2) || SHRestricted(REST_NOSMMFUPROGRAMS) )
    v3 = 1;
  *a2 = v3;
  return 0LL;
}
