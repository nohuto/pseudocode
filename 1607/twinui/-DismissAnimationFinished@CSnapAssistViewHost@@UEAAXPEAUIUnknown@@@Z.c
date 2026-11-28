/*
 * XREFs of ?DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180016A00
 * Callers:
 *     ?OnAnimationFinished@MultitaskingViewDismissalAnimationCoordinator@@MEAAXXZ @ 0x18000FD90 (-OnAnimationFinished@MultitaskingViewDismissalAnimationCoordinator@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015E30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180018348 (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B88 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistViewHost::DismissAnimationFinished(CSnapAssistViewHost *this, struct IUnknown *a2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int Interface; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>((char *)this + 32, &v10);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF0,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
      (const char *)(unsigned int)v4,
      v8);
  v5 = (_QWORD *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(v5);
  QueryInterface = a2->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)a2,
                  &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
                  v5);
  else
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))QueryInterface)(
                  a2,
                  &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
                  v5);
  if ( Interface < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
      (const char *)(unsigned int)Interface,
      v8);
  AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
