/*
 * XREFs of ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBW4DISPLAY_RESOURCE_TYPE@@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBW4DISPLAY_RESOURCE_TYPE@@@Z @ 0x180229328
 * Callers:
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x18022A170 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18011A060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x180228BE4 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@-$p.c)
 */

__int64 __fastcall std::make_pair<std::wstring const &,enum DISPLAY_RESOURCE_TYPE const &>(
        __int64 a1,
        _QWORD *a2,
        int *a3)
{
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+48h] [rbp-20h]

  std::wstring::wstring(v6, a2);
  v7 = *a3;
  std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>(a1, (__int64)v6);
  std::wstring::_Tidy(v6, 1, 0LL);
  return a1;
}
