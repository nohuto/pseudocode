/*
 * XREFs of ?ResolveContainerId@RunExeHelperDef@Diagnostics@Microsoft@@KAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AAFF4
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180111290 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180126774 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::ResolveContainerId(__int64 *a1)
{
  HRESULT Instance; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  unsigned __int64 v6; // r8
  BSTR bstrString; // [rsp+38h] [rbp-9h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-1h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp+Fh] BYREF
  char v11[32]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  ppv[1] = (LPVOID)-2LL;
  v10[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"TestHvsiContainerId",
              v10) < 0 )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(&CLSID_HVSIContainerManager, 0LL, 4u, &GUID_2524d4e0_180b_40f1_99b3_73b65847d0df, ppv);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1BF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexehelper.cpp",
        (const char *)(unsigned int)Instance);
LABEL_7:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppv);
      goto LABEL_16;
    }
    bstrString = 0LL;
    v4 = ppv[0];
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &bstrString,
      0LL);
    v5 = (*(__int64 (__fastcall **)(LPVOID, BSTR *))(*(_QWORD *)v4 + 56LL))(v4, &bstrString);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexehelper.cpp",
        (const char *)(unsigned int)v5);
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_7;
    }
    v6 = -1LL;
    do
      ++v6;
    while ( bstrString[v6] );
    std::wstring::assign((char *)v10, bstrString, v6);
    if ( bstrString )
      SysFreeString(bstrString);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppv);
  }
  std::wstring::wstring(v11, L"%HvsiContainerId%");
  v3 = Microsoft::Diagnostics::Utils::String::ReplaceAll(a1, (__int64)v11, v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v3 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1C6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexehelper.cpp",
      (const char *)(unsigned int)v3);
LABEL_16:
  std::wstring::_Tidy_deallocate((__int64)v10);
  return (unsigned int)v3;
}
