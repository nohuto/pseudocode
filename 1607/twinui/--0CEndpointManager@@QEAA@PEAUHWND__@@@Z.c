/*
 * XREFs of ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x180569D64
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180567F8C (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 * Callees:
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180569F84 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 */

CEndpointManager *__fastcall CEndpointManager::CEndpointManager(CEndpointManager *this, HWND a2)
{
  __int64 v2; // rbx
  bool v4; // sf
  CEndpointManager *result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = 1;
  v2 = 0LL;
  *(_QWORD *)this = &CEndpointManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = a2;
  v4 = (int)DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
              this,
              a2,
              &v6) < 0;
  result = this;
  if ( !v4 )
    v2 = v6;
  *((_QWORD *)this + 3) = v2;
  return result;
}
