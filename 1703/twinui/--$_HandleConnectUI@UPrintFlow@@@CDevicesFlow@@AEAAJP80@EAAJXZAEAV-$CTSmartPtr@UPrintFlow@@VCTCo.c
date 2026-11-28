/*
 * XREFs of ??$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803F38CC
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803F4960 (-ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::_HandleConnectUI<PrintFlow>(
        CDevicesFlow *this,
        __int128 *pfnInitializeAndStartFlow,
        CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *spContractMember,
        bool fReady,
        unsigned int hwndMsgProxy,
        HWND__ *ppDeviceFlowContract,
        PrintFlow **a7)
{
  char *v8; // rcx
  __int64 (__fastcall *v10)(char *); // rax
  int v11; // edi

  v8 = (char *)this + *((int *)pfnInitializeAndStartFlow + 2);
  v10 = *(__int64 (__fastcall **)(char *))pfnInitializeAndStartFlow;
  *a7 = 0LL;
  v11 = v10(v8);
  if ( v11 >= 0 )
  {
    *a7 = spContractMember->_obj;
    spContractMember->_obj->hwndMsgProxy = ppDeviceFlowContract;
    if ( fReady )
      PostMessageW(spContractMember->_obj->hwndMsgProxy, 0x414u, 0LL, 0LL);
  }
  return (unsigned int)v11;
}
