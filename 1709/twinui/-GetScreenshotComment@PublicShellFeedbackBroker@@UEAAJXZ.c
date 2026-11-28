/*
 * XREFs of ?GetScreenshotComment@PublicShellFeedbackBroker@@UEAAJXZ @ 0x18026ECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetScreenshotComment(PublicShellFeedbackBroker *this)
{
  Microsoft::WRL::ComPtr<ITaskService> *v1; // rbx
  __int64 v2; // rcx
  HRESULT v4; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (Microsoft::WRL::ComPtr<ITaskService> *)&this->gap38;
  v2 = *(_QWORD *)&this->gap38;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE3u,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE1u,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      -2147019873);
    return 2147947423LL;
  }
}
