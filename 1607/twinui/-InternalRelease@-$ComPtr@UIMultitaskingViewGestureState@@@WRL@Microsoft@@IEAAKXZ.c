/*
 * XREFs of ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x1801392CC
 * Callers:
 *     ??4?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewGestureState@@@Z @ 0x180139304 (--4-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewGes.c)
 *     ??1CAltTabViewHost@@UEAA@XZ @ 0x18013AE38 (--1CAltTabViewHost@@UEAA@XZ.c)
 *     ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18014E858 (-_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801730A0 (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 *     ??1CMultitaskingViewManager@@UEAA@XZ @ 0x180424F48 (--1CMultitaskingViewManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
