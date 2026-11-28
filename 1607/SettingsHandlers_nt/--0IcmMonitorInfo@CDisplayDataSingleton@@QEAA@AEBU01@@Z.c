/*
 * XREFs of ??0IcmMonitorInfo@CDisplayDataSingleton@@QEAA@AEBU01@@Z @ 0x1800B9F54
 * Callers:
 *     ?push_back@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@QEAAXAEBUIcmMonitorInfo@CDisplayDataSingleton@@@Z @ 0x1800C76C8 (-push_back@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplay.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CDisplayDataSingleton::IcmMonitorInfo *__fastcall CDisplayDataSingleton::IcmMonitorInfo::IcmMonitorInfo(
        CDisplayDataSingleton::IcmMonitorInfo *this,
        const struct CDisplayDataSingleton::IcmMonitorInfo *a2)
{
  std::wstring::wstring((__int64)this, (__int64)a2);
  std::wstring::wstring((__int64)this + 32, (__int64)a2 + 32);
  std::wstring::wstring((__int64)this + 64, (__int64)a2 + 64);
  return this;
}
