/*
 * XREFs of ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x180170B58
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     _CImmersiveMonitorManager::_SetProxyHost_::_1_::dtor$0 @ 0x1801EEB42 (_CImmersiveMonitorManager--_SetProxyHost_--_1_--dtor$0.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18041CAE0 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ImmersiveMonitorInfo::~ImmersiveMonitorInfo(ImmersiveMonitorInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
