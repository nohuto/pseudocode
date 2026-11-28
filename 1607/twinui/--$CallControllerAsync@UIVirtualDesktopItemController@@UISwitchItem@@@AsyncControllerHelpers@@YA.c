/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x1804333FC
 * Callers:
 *     ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433980 (-v_OnDrop@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_1bb5c809400d34200ff171f4c98553f1_@@@Z @ 0x18043348C (--$QueueTask@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_1bb5c809400d34200ff171f4c98553f1_::__lambda_1bb5c809400d34200ff171f4c98553f1_ @ 0x180433510 (_lambda_1bb5c809400d34200ff171f4c98553f1_--__lambda_1bb5c809400d34200ff171f4c98553f1_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem>(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 *a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // esi
  __int64 v7; // rcx
  __int64 (__fastcall *v9)(__int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v5 = *a1;
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v10[0] = (__int64)*a1;
    v9 =  IVirtualDesktopNotification::`vcall'{64,{flat}};
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
    v7 = *a3;
    v10[1] = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_1bb5c809400d34200ff171f4c98553f1_>(ControllerApartment, &v9);
    lambda_1bb5c809400d34200ff171f4c98553f1_::__lambda_1bb5c809400d34200ff171f4c98553f1_(&v9);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
}
