/*
 * XREFs of ?_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveMonitor@@PEAPEAU3@PEA_N@Z @ 0x1800E03F0
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800E0348 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802B9E34 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1802B9E34.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_GetValidDefaultMonitor(
        __int64 a1,
        int a2,
        CImmersiveMonitor *a3,
        CImmersiveMonitor **a4,
        CImmersiveMonitor *a5)
{
  CImmersiveMonitor *v5; // rsi
  unsigned int v9; // edi
  __int64 (__fastcall *v10)(CImmersiveMonitor *, int *); // rax
  int IsConnected; // eax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a1;
  v5 = a5;
  *a4 = 0LL;
  a5 = a3;
  v9 = -2147019873;
  *(_BYTE *)v5 = 0;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&a5);
  if ( a3 )
  {
    v10 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a3 + 48LL);
    if ( v10 == CImmersiveMonitor::IsConnected )
      IsConnected = CImmersiveMonitor::IsConnected(a3, (int *)&v13);
    else
      IsConnected = v10(a3, (int *)&v13);
    if ( IsConnected >= 0 )
    {
      if ( (_DWORD)v13 )
      {
        a5 = 0LL;
        v9 = 0;
        *a4 = a3;
        if ( a2 == 1 )
          *(_BYTE *)v5 = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v9;
}
