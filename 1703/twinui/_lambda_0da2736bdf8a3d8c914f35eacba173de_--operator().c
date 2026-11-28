/*
 * XREFs of _lambda_0da2736bdf8a3d8c914f35eacba173de_::operator() @ 0x1801A377C
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 *     wil::details::ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___::_ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___ @ 0x1801894A4 (wil--details--ScopeExitFn__lambda_0da2736bdf8a3d8c914f35eacba173de___--_ScopeExitFn__lambda_0da2.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0da2736bdf8a3d8c914f35eacba173de_::operator()(CMarshaledInterface *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  CRPCTimeout rpcTimeout; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
  callback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  v2 = CMarshaledInterface::_Unmarshal(a1 + 1, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, (void **)&callback.ptr_, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = callback.ptr_->TransitionToApp(callback.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x19Bu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v4);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x19Bu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  return v3;
}
