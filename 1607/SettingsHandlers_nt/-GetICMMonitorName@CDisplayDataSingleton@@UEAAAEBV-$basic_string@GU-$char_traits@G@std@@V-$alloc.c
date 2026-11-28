/*
 * XREFs of ?GetICMMonitorName@CDisplayDataSingleton@@UEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800BD090
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ @ 0x1800C56E8 (-_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetICMMonitorName(CDisplayDataSingleton *a1, int a2)
{
  __int64 v2; // rbx

  v2 = a2;
  CDisplayDataSingleton::_FillIcmMonitorInfoList(a1);
  return *((_QWORD *)a1 + 44) + 96 * v2;
}
