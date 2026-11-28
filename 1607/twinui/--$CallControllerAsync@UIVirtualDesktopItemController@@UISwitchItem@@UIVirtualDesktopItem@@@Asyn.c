/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1804316D4
 * Callers:
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804331B0 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180430ABC (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 *     ??$QueueTask@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@Z @ 0x18043189C (--$QueueTask@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180431948 (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // ebx
  _QWORD *v9; // rax
  __int64 (__fastcall *v11)(__int64); // [rsp+30h] [rbp-38h] BYREF
  _QWORD v12[5]; // [rsp+38h] [rbp-30h] BYREF

  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1;
  v11 =  IVirtualDesktopNotification::`vcall'{56,{flat}};
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v9 = lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(v12, &v11, a1, a3, a4);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_>(ControllerApartment, v9);
    lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a4);
}
