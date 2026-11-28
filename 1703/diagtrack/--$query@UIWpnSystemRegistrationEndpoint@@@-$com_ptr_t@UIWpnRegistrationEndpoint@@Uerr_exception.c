/*
 * XREFs of ??$query@UIWpnSystemRegistrationEndpoint@@@?$com_ptr_t@UIWpnRegistrationEndpoint@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWpnSystemRegistrationEndpoint@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800766D8
 * Callers:
 *     ?ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002C300 (-ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18002C378 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IWpnRegistrationEndpoint,wil::err_exception_policy>::query<IWpnSystemRegistrationEndpoint>(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_7d85494e_d99e_493a_bf51_80d2c9feab49, a2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5578LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  return a2;
}
