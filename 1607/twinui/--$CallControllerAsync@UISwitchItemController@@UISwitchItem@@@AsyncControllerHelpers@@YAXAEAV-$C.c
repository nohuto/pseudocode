/*
 * XREFs of ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18003A480
 * Callers:
 *     ?InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x18003A1F0 (-InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180430CF0 (-CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180430FA0 (-MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?SwitchItemDragStarted@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x1804310C0 (-SwitchItemDragStarted@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@Z @ 0x18003A518 (--$QueueTask@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_56bf2cf466c511de0a79be2a3ec217ef_::__lambda_56bf2cf466c511de0a79be2a3ec217ef_ @ 0x18003A674 (_lambda_56bf2cf466c511de0a79be2a3ec217ef_--__lambda_56bf2cf466c511de0a79be2a3ec217ef_.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned int ControllerApartment; // esi
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+28h] [rbp-20h] BYREF

  if ( *a1 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment();
    v10[0] = *a1;
    v9 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
    v7 = *a3;
    v10[1] = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_56bf2cf466c511de0a79be2a3ec217ef_>(ControllerApartment, &v9);
    lambda_56bf2cf466c511de0a79be2a3ec217ef_::__lambda_56bf2cf466c511de0a79be2a3ec217ef_(&v9);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
}
