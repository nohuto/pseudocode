/*
 * XREFs of _lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_::operator() @ 0x180325AD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___::Run @ 0x180325F20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISnapAssistCallback> spUnmarshalledSnapAssistCallback; // [rsp+30h] [rbp+8h] BYREF

  spUnmarshalledSnapAssistCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUnmarshalledSnapAssistCallback);
  v2 = CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)(a1 + 24),
         &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
         (void **)&spUnmarshalledSnapAssistCallback.ptr_,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = spUnmarshalledSnapAssistCallback.ptr_->ItemSelected(
           spUnmarshalledSnapAssistCallback.ptr_,
           *(IApplicationView **)(a1 + 16),
           (const tagRECT *)a1);
    v3 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x70u,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
        v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x70u,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUnmarshalledSnapAssistCallback);
  return v3;
}
