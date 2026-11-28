/*
 * XREFs of ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800620A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180063998 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        HWND a2)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(this, (char *)this + 224);
  return 0LL;
}
