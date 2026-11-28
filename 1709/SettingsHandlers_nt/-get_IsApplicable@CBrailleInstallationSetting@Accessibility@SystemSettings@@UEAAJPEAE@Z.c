/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180069410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  *a2 = 0;
  _m_prefetchw(&dword_1803B6AD8);
  v2 = dword_1803B6AD8;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1803B6AD8, v2, v2);
  }
  while ( v3 != v2 );
  *a2 = v2 == 0;
  return 0LL;
}
