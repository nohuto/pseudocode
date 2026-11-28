/*
 * XREFs of ?GetModernAppExpId@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@V45@@Z @ 0x180033B58
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetModernAppExpId(
        __int64 a1,
        void *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  void *v7; // rcx
  HRESULT v8; // eax
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-50h]
  LPVOID v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp-20h]
  _QWORD *v19; // [rsp+58h] [rbp-18h]
  _QWORD *v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = -2LL;
  v19 = a3;
  v20 = a4;
  v17 = 0;
  v7 = *(void **)(a1 + 448);
  if ( v7 )
  {
    v14 = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    v14 = 0LL;
    v8 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &v14);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x228,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)(unsigned int)v8,
        v13);
LABEL_11:
      std::wstring::wstring(a2, &unk_18024C0F0);
      goto LABEL_12;
    }
  }
  v15 = 0LL;
  if ( a4[3] < 8uLL )
    v9 = a4;
  else
    v9 = (_QWORD *)*a4;
  if ( a3[3] >= 8uLL )
    v10 = (_QWORD *)*a3;
  else
    v10 = a3;
  if ( (*(int (__fastcall **)(LPVOID, _QWORD *, _QWORD *, __int64 *))(*(_QWORD *)v14 + 128LL))(v14, v10, v9, &v15) < 0 )
    goto LABEL_8;
  v11 = v15;
  if ( !v15 )
  {
LABEL_9:
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_11;
  }
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, &pv) < 0 )
  {
    if ( pv )
      CoTaskMemFree(pv);
LABEL_8:
    v11 = v15;
    goto LABEL_9;
  }
  std::wstring::wstring(a2, pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_12:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v14);
  std::wstring::_Tidy_deallocate_only(a3);
  std::wstring::_Tidy_deallocate_only(a4);
  return a2;
}
