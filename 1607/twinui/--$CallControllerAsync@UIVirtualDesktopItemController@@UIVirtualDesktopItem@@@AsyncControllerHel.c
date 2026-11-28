/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180431768
 * Callers:
 *     ?Select@CVirtualDesktopItemElement@@UEAAJXZ @ 0x1804322A0 (-Select@CVirtualDesktopItemElement@@UEAAJXZ.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18043246C (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ @ 0x180432E10 (-v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ.c)
 *     ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804332A0 (-v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ??$QueueTask@V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@Z @ 0x180431818 (--$QueueTask@V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_7cbbfb4ffa6cd2a02d375391e106409b_::__lambda_7cbbfb4ffa6cd2a02d375391e106409b_ @ 0x180431920 (_lambda_7cbbfb4ffa6cd2a02d375391e106409b_--__lambda_7cbbfb4ffa6cd2a02d375391e106409b_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 *a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v10 = *a1;
    v9 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    v11[0] = *a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_7cbbfb4ffa6cd2a02d375391e106409b_>(ControllerApartment, &v9);
    lambda_7cbbfb4ffa6cd2a02d375391e106409b_::__lambda_7cbbfb4ffa6cd2a02d375391e106409b_(&v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
}
