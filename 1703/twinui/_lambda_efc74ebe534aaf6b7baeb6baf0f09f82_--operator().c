/*
 * XREFs of _lambda_efc74ebe534aaf6b7baeb6baf0f09f82_::operator() @ 0x1803139F0
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___::RunTask @ 0x180313BA0 (CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_efc74ebe534aaf6b7baeb6baf0f09f82_::operator()(IMultitaskingViewManager *pManager, __int64 a2)
{
  HRESULT v4; // eax
  int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAllUpViewHost> spAllUpViewHost; // [rsp+48h] [rbp+10h] BYREF

  spAllUpViewHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAllUpViewHost);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHost> *))(*(_QWORD *)a2 + 40LL))(
         a2,
         2LL,
         &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
         &spAllUpViewHost) >= 0 )
  {
    spAllUpViewHost.ptr_->ToggleAllUpView(spAllUpViewHost.ptr_);
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAllUpViewHost);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHost> *))(*(_QWORD *)a2 + 24LL))(
         a2,
         2LL,
         &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
         &spAllUpViewHost);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = spAllUpViewHost.ptr_->Show(
           spAllUpViewHost.ptr_,
           (IImmersiveMonitorManager *)pManager->__vftable,
           (IImmersiveMonitor *)pManager[1].__vftable,
           (ALL_UP_VIEW_FLAGS)pManager[2].__vftable);
    if ( v5 >= 0 )
      goto LABEL_6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Au,
      "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      v4);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAllUpViewHost);
  return (unsigned int)v5;
}
