/*
 * XREFs of ?Execute@CCreateSifAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F7590
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180024058 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800240A4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UICourtesyEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICourtesyEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180071EEC (--$ActivateInstance@V-$ComPtr@UICourtesyEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180071FD8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CCreateSifAction::Execute(
        Microsoft::Diagnostics::CCreateSifAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil *v5; // rcx
  __int64 result; // rax
  const WCHAR *v7; // rax
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v14[2]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v14[1] = (const WCHAR *)-2LL;
  try
  {
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)&v12);
    v13 = 0LL;
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.CourtesyEngine",
      0x29u,
      0x28u);
    v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ICourtesyEngine>>(
           v16,
           &v13);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = (const WCHAR *)((char *)this + 120);
      if ( *((_QWORD *)this + 18) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v14[0] = v7;
      v8 = v13;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v14);
      v10 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v8 + 48LL))(v8, v9[1].Reserved.Reserved1);
      v11 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
        CoUninitialize();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
        CoUninitialize();
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
        (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
      CoUninitialize();
      result = v4;
    }
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\createsifaction.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  return result;
}
