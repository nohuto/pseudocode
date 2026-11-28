/*
 * XREFs of ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180430784
 * Callers:
 *     ?MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180430F40 (-MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ??$QueueTask@V_lambda_220988e568c6579347aabaf530dd6256_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_220988e568c6579347aabaf530dd6256_@@@Z @ 0x1804308B0 (--$QueueTask@V_lambda_220988e568c6579347aabaf530dd6256_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180430ABC (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 *     _lambda_220988e568c6579347aabaf530dd6256_::__lambda_220988e568c6579347aabaf530dd6256_ @ 0x180430B24 (_lambda_220988e568c6579347aabaf530dd6256_--__lambda_220988e568c6579347aabaf530dd6256_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem,IVirtualDesktopItem>(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  int v4; // r14d
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // ebx
  __int64 v9; // rax
  __int64 (__fastcall *v11)(__int64); // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[40]; // [rsp+38h] [rbp-30h] BYREF

  v4 = (int)a1;
  v5 = *a1;
  v11 =  Windows::Foundation::IPropertyValue::`vcall'{72,{flat}};
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v9 = lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(
           (unsigned int)v12,
           (unsigned int)&v11,
           v4,
           (_DWORD)a3,
           (__int64)a4);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_220988e568c6579347aabaf530dd6256_>(ControllerApartment, v9);
    lambda_220988e568c6579347aabaf530dd6256_::__lambda_220988e568c6579347aabaf530dd6256_(v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a4);
}
