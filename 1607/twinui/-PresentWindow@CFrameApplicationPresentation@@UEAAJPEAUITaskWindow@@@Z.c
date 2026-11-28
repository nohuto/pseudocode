/*
 * XREFs of ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z @ 0x1800BBEE0
 * Callers:
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z @ 0x1800B9440 (-OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?ReconcileAutorotationPreferences@CImmersiveApp@@UEAAXXZ @ 0x180098C00 (-ReconcileAutorotationPreferences@CImmersiveApp@@UEAAXXZ.c)
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0 (-SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ??$_AddTaskToQueue@V_lambda_d35a0e15bbf58557e3fe6c34032e0c84_@@@CFrameApplicationPresentation@@AEAAJV_lambda_d35a0e15bbf58557e3fe6c34032e0c84_@@@Z @ 0x1800BAF28 (--$_AddTaskToQueue@V_lambda_d35a0e15bbf58557e3fe6c34032e0c84_@@@CFrameApplicationPresentation@@A.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameApplicationPresentation::PresentWindow(struct IUnknown **this, struct IUnknown *a2)
{
  bool v4; // si
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax
  __int64 NativeWindow; // rax
  bool v7; // al
  CImmersiveApp *v8; // rcx
  void (*v9)(void); // rax
  __int64 v10; // rdx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  struct IUnknown *v12; // rcx
  __int64 v14; // rax
  __int64 v15[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = (unsigned int)SHIsSameObject(a2, this[7]) != 0;
  AddRef = a2->__vftable[1].AddRef;
  if ( (char *)AddRef == (char *)CTaskWindow::GetNativeWindow )
    NativeWindow = CTaskWindow::GetNativeWindow((CTaskWindow *)a2);
  else
    NativeWindow = ((__int64 (__fastcall *)(struct IUnknown *))AddRef)(a2);
  v7 = NativeWindow == (_QWORD)this[8];
  if ( !v4 || !v7 )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v14 = ((__int64 (__fastcall *)(struct IUnknown *))a2->__vftable[1].AddRef)(a2);
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12LL,
        &WPP_56abf5285fad3925ef4a656512a03d75_Traceguids,
        v14,
        *((_DWORD *)this + 10));
    }
    v8 = (CImmersiveApp *)this[22];
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 528LL);
    if ( (char *)v9 == (char *)CImmersiveApp::ReconcileAutorotationPreferences )
      CImmersiveApp::ReconcileAutorotationPreferences(v8);
    else
      v9();
    v10 = (__int64)this[10];
    QueryInterface = a2->__vftable[8].QueryInterface;
    if ( (char *)QueryInterface == (char *)CTaskWindow::SetPresentationState )
      CTaskWindow::SetPresentationState((__int64)a2, v10, 3);
    else
      ((void (__fastcall *)(struct IUnknown *, __int64, __int64))QueryInterface)(a2, v10, 3LL);
    v12 = this[7];
    if ( v12 && !v4 )
      ((void (__fastcall *)(struct IUnknown *, struct IUnknown *, __int64))v12->__vftable[8].QueryInterface)(
        v12,
        this[10],
        1LL);
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v15[0] = (__int64)a2;
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v15[1] = (__int64)this;
    CFrameApplicationPresentation::_AddTaskToQueue<_lambda_d35a0e15bbf58557e3fe6c34032e0c84_>(this, v15);
    ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
  }
  return 0LL;
}
