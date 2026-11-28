/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180015430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x1800309E8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180078DCC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICourtesyEngine@Feedback@Internal@1@@Z @ 0x1801A0AE4 (--$ActivateInstance@UICourtesyEngine@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(__int64 a1, unsigned __int64 *a2, _OWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v14[4]; // [rsp+30h] [rbp-A8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-88h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h]
  unsigned __int64 v17[4]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v18[24]; // [rsp+90h] [rbp-48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14[1] = -2LL;
  v14[2] = a2;
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v13, (unsigned int)a2);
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
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v17, a1 + 72, 65001LL);
    v9 = v17;
    if ( v17[3] >= 8 )
      v9 = (unsigned __int64 *)v17[0];
    v14[0] = v9;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a3;
    v10 = v12;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v18, v14);
    LODWORD(v10) = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING_HEADER *))(*(_QWORD *)v10 + 56LL))(
                     v10,
                     *(_QWORD *)(v11 + 24),
                     &hstringHeader);
    v19 = 0LL;
    std::wstring::~wstring(v17);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v12);
    CoUninitialize();
    std::wstring::~wstring(a2);
    return (unsigned int)v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x30,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
      (const char *)(unsigned int)v6);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v12);
    CoUninitialize();
    std::wstring::~wstring(a2);
    return v7;
  }
}
