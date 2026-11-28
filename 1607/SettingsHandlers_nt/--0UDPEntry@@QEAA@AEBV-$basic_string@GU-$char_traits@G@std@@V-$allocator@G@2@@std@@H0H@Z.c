/*
 * XREFs of ??0UDPEntry@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x18014544C
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?get_clean_key@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173960 (-get_clean_key@UDPEntry@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV2.c)
 *     ?get_wellformed_key_with_sep@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173A2C (-get_wellformed_key_with_sep@UDPEntry@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UDPEntry::UDPEntry(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  UDPEntry::get_wellformed_key_with_sep(a1);
  UDPEntry::get_clean_key(a1 + 32, a1);
  std::wstring::wstring(a1 + 64, a4);
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 100) = 6;
  return a1;
}
