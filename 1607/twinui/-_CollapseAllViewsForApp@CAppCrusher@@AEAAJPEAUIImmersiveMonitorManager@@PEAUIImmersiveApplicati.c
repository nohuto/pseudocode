/*
 * XREFs of ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180286C70
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180287540 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_CollapseAllViewsForApp(
        IUnknown **this,
        struct IImmersiveMonitorManager *a2,
        struct IImmersiveApplication *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(this[1], &IID_IAppViewManager, &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
