/*
 * XREFs of ??4BrailleDeviceInfo@Accessibility@SystemSettings@@QEAAAEAU012@AEBU012@@Z @ 0x180055DF0
 * Callers:
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180058D1C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleDeviceInfo::operator=(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
    std::wstring::assign((void *)a1);
  if ( a1 + 32 != a2 + 32 )
    std::wstring::assign((void *)(a1 + 32));
  if ( a1 + 64 != a2 + 64 )
    std::wstring::assign((void *)(a1 + 64));
  if ( a1 + 96 != a2 + 96 )
    std::wstring::assign((void *)(a1 + 96));
  return a1;
}
