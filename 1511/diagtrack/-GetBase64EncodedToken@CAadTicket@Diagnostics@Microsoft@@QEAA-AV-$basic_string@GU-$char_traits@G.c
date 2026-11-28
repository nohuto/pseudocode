/*
 * XREFs of ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107010
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EncodeToken@CAadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180106E98 (-EncodeToken@CAadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180107138 (-GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAadTicket::GetBase64EncodedToken(
        Microsoft::Diagnostics::CAadTicket *a1,
        _QWORD *a2)
{
  int DeviceToken; // eax
  int v5; // eax
  void *v8[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[3] = (void *)7;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  try
  {
    DeviceToken = Microsoft::Diagnostics::CAadTicket::GetDeviceToken(a1);
    if ( DeviceToken < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        157LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
        (const char *)(unsigned int)DeviceToken);
    v5 = Microsoft::Diagnostics::CAadTicket::EncodeToken((__int64)a1, v8);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        158LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
        (const char *)(unsigned int)v5);
    std::wstring::wstring(a2, v8);
  }
  catch ( ... )
  {
    std::wstring::wstring(a2, qword_1801770D8);
    std::wstring::_Tidy(v8, 1, 0LL);
    return a2;
  }
  std::wstring::_Tidy(v8, 1, 0LL);
  return a2;
}
