/*
 * XREFs of ?DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x1802EF8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EA594 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x1802EA60C (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 */

void __fastcall CSnapAssistViewHost::DismissAnimationFinished(
        CSnapAssistViewHost *this,
        IUnknown *animationCoordinator)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewController> *p_OwningThread; // rcx
  HRESULT v5; // eax
  __int64 v6; // rcx
  HRESULT v7; // eax
  void (__fastcall *v8)(IDismissAnimationController *); // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDismissAnimationController> spController; // [rsp+30h] [rbp+8h] BYREF

  p_OwningThread = (Microsoft::WRL::ComPtr<IMultitaskingViewController> *)&this->_cs.OwningThread;
  if ( p_OwningThread->ptr_ )
  {
    spController.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
           p_OwningThread,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDismissAnimationController> >)&spController);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xF8u,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        v5);
    v6 = *(_QWORD *)&this->_dwApartmentId;
    if ( v6 )
    {
      *(_QWORD *)&this->_dwApartmentId = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = animationCoordinator->QueryInterface(
           animationCoordinator,
           &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
           (void **)&this->_dwApartmentId);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xFBu,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        v7);
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&spController, v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spController);
  }
}
