/*
 * XREFs of ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003E37C
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003E2F0 (-GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?EncodeToken@CAadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AA228 (-EncodeToken@CAadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
_QWORD *__fastcall Microsoft::Diagnostics::CAadTicket::GetBase64EncodedToken(
        Microsoft::Diagnostics::CAadTicket *a1,
        _QWORD *a2)
{
  int DeviceToken; // eax
  int v6; // eax
  int v7; // [rsp+20h] [rbp-48h]
  int v8[2]; // [rsp+20h] [rbp-48h]
  _QWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = (int)a2;
  v9[3] = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  DeviceToken = Microsoft::Diagnostics::CAadTicket::GetDeviceToken(a1);
  if ( DeviceToken >= 0 )
  {
    v6 = Microsoft::Diagnostics::CAadTicket::EncodeToken(a1, v9);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
        (const char *)(unsigned int)v6,
        v7);
    std::wstring::wstring(a2, v9);
    std::wstring::_Tidy(v9, 1, 0LL);
    return a2;
  }
  else
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
      (const char *)(unsigned int)DeviceToken,
      v7);
    std::wstring::_Tidy(v9, 1, 0LL);
    return *(_QWORD **)v8;
  }
}
