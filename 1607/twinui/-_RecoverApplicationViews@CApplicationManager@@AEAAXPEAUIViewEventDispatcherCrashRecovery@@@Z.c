/*
 * XREFs of ?_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180076F9C
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecoverViews@ViewEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z @ 0x180120560 (-RecoverViews@ViewEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::_RecoverApplicationViews(
        CApplicationManager *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  struct EventRegistrationToken v4; // rdx
  __int64 (__fastcall *v5)(ViewEventDispatcher *__hidden, struct EventRegistrationToken, struct IObjectArray **); // rax
  int v6; // eax
  unsigned int i; // edi
  struct IObjectArray *v8; // rbx
  unsigned int v9; // [rsp+60h] [rbp+20h] BYREF
  struct IObjectArray *v10; // [rsp+68h] [rbp+28h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v11; // [rsp+70h] [rbp+30h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
  v4.value = *((_QWORD *)this + 93);
  v5 = *(__int64 (__fastcall **)(ViewEventDispatcher *__hidden, struct EventRegistrationToken, struct IObjectArray **))(*(_QWORD *)a2 + 24LL);
  if ( v5 == ViewEventDispatcher::RecoverViews )
    v6 = ViewEventDispatcher::RecoverViews(a2, v4, &v10);
  else
    v6 = ((__int64 (__fastcall *)(struct IViewEventDispatcherCrashRecovery *, __int64, struct IObjectArray **))v5)(
           a2,
           v4.value,
           &v10);
  if ( v6 >= 0 && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v10->lpVtbl->GetCount)(v10, &v9) >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v11 = 0LL;
      v8 = v10;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))v8->lpVtbl->GetAt)(
             v8,
             i,
             &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
             &v11) >= 0 )
        CApplicationManager::_HandleViewCreation(this, v11, 0LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
}
