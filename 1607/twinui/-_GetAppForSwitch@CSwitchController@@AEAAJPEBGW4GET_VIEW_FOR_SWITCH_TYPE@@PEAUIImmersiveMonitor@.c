/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800DFEC0
 * Callers:
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x1800E00C8 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800C2C20 (-GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@P.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_GetAppForSwitch(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        void *ppvOut)
{
  _QWORD *v5; // rdi
  HRESULT v10; // ebx
  __int64 (__fastcall *v11)(__int64, int, const unsigned __int16 *, __int64, _QWORD *); // rax
  HRESULT ViewForSwitch; // eax

  v5 = ppvOut;
  ppvOut = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v10 = IUnknown_QueryService(
          *(IUnknown **)(a1 + 8),
          &IID_IAppViewManager,
          &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84,
          &ppvOut);
  if ( v10 >= 0 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, int, const unsigned __int16 *, __int64, _QWORD *))(*(_QWORD *)ppvOut + 56LL);
    if ( v11 == CAppViewManager::GetViewForSwitch )
      ViewForSwitch = CAppViewManager::GetViewForSwitch((__int64)ppvOut, a3, a2, a4, v5);
    else
      ViewForSwitch = ((__int64 (__fastcall *)(void *, _QWORD, const unsigned __int16 *, __int64))v11)(
                        ppvOut,
                        a3,
                        a2,
                        a4);
    v10 = ViewForSwitch;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v10;
}
