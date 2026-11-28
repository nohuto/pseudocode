/*
 * XREFs of _lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_::operator() @ 0x1801F424C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80d95a154967a996deae7afec175a8ac___::Run @ 0x1801F5DE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_80d95a154967a996deae7afec175a8ac___--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F3248 (--$ActivateInstance@V-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mic.c)
 *     ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F3288 (--$As@UIQuerySource@@@-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mi.c)
 */

__int64 __fastcall lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HSTRING_HEADER v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v7,
    L"Windows.System.Internal.Launch.StateRepositorySource",
    0x35u,
    0x34u);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>>(
         v8,
         &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 260LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v2);
    goto LABEL_9;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, **a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 261LL;
    goto LABEL_7;
  }
  v2 = Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(&v9, a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 262LL;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_9:
  v5 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
