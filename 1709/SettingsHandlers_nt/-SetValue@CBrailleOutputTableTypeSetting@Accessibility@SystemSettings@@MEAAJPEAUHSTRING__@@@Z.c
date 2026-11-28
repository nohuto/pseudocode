/*
 * XREFs of ?SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180065840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800656C8 (-SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@G.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::SetValue(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        HSTRING a2)
{
  void **StringRawBuffer; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-40h]
  void *v7[4]; // [rsp+30h] [rbp-38h] BYREF

  StringRawBuffer = (void **)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(v7, StringRawBuffer);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v5,
    &xmmword_1803B6C40);
  v3 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(v5, v7);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::wstring::_Tidy(v7, 1, 0LL);
  return v3;
}
