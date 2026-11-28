/*
 * XREFs of _lambda_782b9463938f079686b5ba1d8429d19e_::operator() @ 0x1802DF314
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_782b9463938f079686b5ba1d8429d19e_@@@Z @ 0x1802DECD4 (--$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z @ 0x1802DF190 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEB_W@Z.c)
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z @ 0x1802E0150 (-_Tidy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_N_K@Z.c)
 *     ?push_back@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1802E04E8 (-push_back@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_782b9463938f079686b5ba1d8429d19e_::operator()(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPVOID pv[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 72LL))(a2, pv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    std::wstring::wstring((__int64)v8);
    std::vector<std::wstring>::push_back(*a1, v8);
    LOBYTE(v5) = 1;
    std::wstring::_Tidy(v8, v5, 0LL);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v4;
}
