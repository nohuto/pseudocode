/*
 * XREFs of _lambda_827b127a47d37130979c2d29fce4aa8f_::operator() @ 0x1801FE2BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb85a8492892753064cb5c6347543e31___::Run @ 0x1801FF330 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb85a8492892753064cb5c6347543e31___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_827b127a47d37130979c2d29fce4aa8f_::operator()(
        IUnknown *punkSite,
        IUnknown *pMonitor,
        IImmersiveMonitor *a3,
        IImmersiveMonitor *a4)
{
  int Service; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISettingsFlow> spSettingsFlow; // [rsp+50h] [rbp+18h] BYREF

  spSettingsFlow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsFlow);
  Service = IUnknown_QueryService(
              pMonitor,
              (const GUID *const)&SID_SettingsFlow,
              &GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
              (void **)&spSettingsFlow.ptr_);
  v7 = Service;
  if ( Service >= 0 )
  {
    v8 = spSettingsFlow.ptr_->Show(spSettingsFlow.ptr_, a4, 0, 0LL);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xD1u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD1u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsFlow);
  return v7;
}
