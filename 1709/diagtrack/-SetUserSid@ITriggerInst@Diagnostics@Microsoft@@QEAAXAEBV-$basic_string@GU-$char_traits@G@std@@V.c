/*
 * XREFs of ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801730CC
 * Callers:
 *     ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172290 (-FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801725DC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012B750 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::SetUserSid(__int64 a1)
{
  __int64 v2; // rax
  _BYTE v4[32]; // [rsp+28h] [rbp-30h] BYREF

  v2 = std::wstring::wstring((__int64)v4);
  Microsoft::Diagnostics::ITriggerInst::SetUserSid(a1, v2);
  return std::wstring::_Tidy_deallocate((__int64)v4);
}
