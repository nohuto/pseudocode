/*
 * XREFs of ?get_IsEnabled@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18006FC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        unsigned __int8 *a2)
{
  signed __int32 v2; // eax
  unsigned __int8 v3; // r9
  signed __int32 v4; // ett
  bool v5; // al

  _m_prefetchw(&dword_180403688);
  v2 = dword_180403688;
  v3 = 0;
  do
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(&dword_180403688, v2, v2);
  }
  while ( v4 != v2 );
  v5 = v2 != 0;
  *a2 = v5;
  if ( !v5 && !*((_BYTE *)this + 208) )
    v3 = 1;
  *a2 = v3;
  return 0LL;
}
