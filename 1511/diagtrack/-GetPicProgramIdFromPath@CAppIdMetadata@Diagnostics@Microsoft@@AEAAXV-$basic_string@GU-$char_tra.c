/*
 * XREFs of ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1@Z @ 0x1800216BC
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        _QWORD *a2,
        void *a3,
        void *a4)
{
  __int64 v8; // rdx
  const wchar_t *v9; // rdx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  void **v14; // [rsp+20h] [rbp-49h] BYREF
  __int128 v15; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-31h] BYREF
  char v17; // [rsp+48h] [rbp-21h]
  __int64 v18; // [rsp+50h] [rbp-19h]
  _QWORD *v19; // [rsp+58h] [rbp-11h]
  _QWORD Src[4]; // [rsp+60h] [rbp-9h] BYREF

  v18 = -2LL;
  v19 = a2;
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709");
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709");
  if ( *(_QWORD *)(a1 + 320) )
  {
    v9 = a2[3] < 8uLL ? (const wchar_t *)a2 : (const wchar_t *)*a2;
    if ( _wcsnicmp(L"\\Device\\Mup\\", v9, 0xCuLL) )
    {
      std::wstring::wstring(Src, L"\\\\?\\GLOBALROOT");
      std::wstring::append(Src, a2, 0LL, -1LL);
      v14 = 0LL;
      v10 = Src;
      if ( Src[3] >= 8uLL )
        v10 = (_QWORD *)Src[0];
      if ( (*(int (__fastcall **)(_QWORD *, __int64, void ***))(a1 + 328))(v10, 256LL, &v14) >= 0 )
      {
        *(_QWORD *)&v15 = a1;
        *((_QWORD *)&v15 + 1) = v14;
        wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>((__int64)v16, &v15);
        if ( v12 )
        {
          std::wstring::assign(a3, *(void **)(v12 + 8));
          std::wstring::assign(a4, *v14);
        }
        if ( v17 )
          (*(void (__fastcall **)(_QWORD))(v16[0] + 336LL))(v16[1]);
      }
      LOBYTE(v11) = 1;
      std::wstring::_Tidy(Src, v11, 0LL);
    }
  }
  LOBYTE(v8) = 1;
  return std::wstring::_Tidy(a2, v8, 0LL);
}
