/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18006FC90
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)std::wstring::compare((__int64)&word_180403690, (_QWORD *)this + 26) != 0;
  return 0LL;
}
