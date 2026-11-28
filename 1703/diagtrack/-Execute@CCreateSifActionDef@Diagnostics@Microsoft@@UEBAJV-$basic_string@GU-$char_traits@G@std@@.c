/*
 * XREFs of ?Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180002698 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18006CF9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICourtesyEngine@Feedback@Internal@1@@Z @ 0x18018FB68 (--$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CCreateSifActionDef::Execute(__int64 a1, const WCHAR *a2, _OWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  const WCHAR *v9; // rax
  __int64 v10; // rbx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-B0h] BYREF
  const WCHAR *v14[4]; // [rsp+30h] [rbp-A8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-88h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h]
  _QWORD v17[4]; // [rsp+70h] [rbp-68h] BYREF
  HSTRING_HEADER v18; // [rsp+90h] [rbp-48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14[1] = (const WCHAR *)-2LL;
  v14[2] = a2;
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v13);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.CourtesyEngine",
    0x29u,
    0x28u);
  v12 = 0LL;
  v6 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::ICourtesyEngine>(v16, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v17, (LPCCH)(a1 + 72), 0xFDE9u);
    v9 = (const WCHAR *)v17;
    if ( v17[3] >= 8uLL )
      v9 = (const WCHAR *)v17[0];
    v14[0] = v9;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a3;
    v10 = v12;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, v14);
    LODWORD(v10) = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING_HEADER *))(*(_QWORD *)v10 + 56LL))(
                     v10,
                     v11[1].Reserved.Reserved1,
                     &hstringHeader);
    v19 = 0LL;
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v12);
    CoUninitialize();
    std::wstring::_Tidy_deallocate_only((__int64)a2);
    return (unsigned int)v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
      (const char *)(unsigned int)v6);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v12);
    CoUninitialize();
    std::wstring::_Tidy_deallocate_only((__int64)a2);
    return v7;
  }
}
