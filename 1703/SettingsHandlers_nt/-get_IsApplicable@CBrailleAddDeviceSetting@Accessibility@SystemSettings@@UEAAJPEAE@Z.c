/*
 * XREFs of ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18006FC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        bool *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  _m_prefetchw(&dword_180403688);
  v2 = dword_180403688;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_180403688, v2, v2);
  }
  while ( v3 != v2 );
  *a2 = v2 != 0;
  return 0LL;
}
