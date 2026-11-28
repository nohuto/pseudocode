/*
 * XREFs of ?Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180068AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::Invoke(unsigned __int64 this, HWND a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+30h] [rbp-38h] BYREF
  void *v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v4[1] = -2LL;
  v5 = 2;
  std::wstring::wstring(v6, (void **)&pszDefault);
  v4[0] = &v5;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
    &SystemSettings::Accessibility::g_brailleLogicSingleton,
    v4);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  std::wstring::_Tidy(v6, 1, 0LL);
  return 0LL;
}
