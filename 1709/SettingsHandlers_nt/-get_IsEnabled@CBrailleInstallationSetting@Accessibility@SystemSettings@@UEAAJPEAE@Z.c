/*
 * XREFs of ?get_IsEnabled@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180069590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  signed __int32 v2; // eax
  unsigned __int8 v3; // r9
  signed __int32 v4; // ett

  _m_prefetchw(&dword_1803B6AD8);
  v2 = dword_1803B6AD8;
  v3 = 0;
  do
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(&dword_1803B6AD8, v2, v2);
  }
  while ( v4 != v2 );
  *a2 = v2 != 0;
  if ( !v2 && !*((_BYTE *)this + 224) )
    v3 = 1;
  *a2 = v3;
  return 0LL;
}
