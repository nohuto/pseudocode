/*
 * XREFs of ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803BDE38
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803BED00 (-ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::_HandleConnectUI<ProjectFlow>(
        CDevicesFlow *this,
        __int128 *pfnInitializeAndStartFlow,
        CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *spContractMember,
        __int64 hwndMsgProxy,
        unsigned int ppDeviceFlowContract,
        HWND__ *a6,
        ProjectFlow **a7)
{
  char *v8; // rcx
  __int64 (__fastcall *v9)(char *, __int128 *, CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *, __int64); // rax
  int v10; // edi

  v8 = (char *)this + *((int *)pfnInitializeAndStartFlow + 2);
  v9 = *(__int64 (__fastcall **)(char *, __int128 *, CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *, __int64))pfnInitializeAndStartFlow;
  *a7 = 0LL;
  v10 = v9(v8, pfnInitializeAndStartFlow, spContractMember, hwndMsgProxy);
  if ( v10 >= 0 )
  {
    *a7 = spContractMember->_obj;
    spContractMember->_obj->hwndMsgProxy = a6;
    PostMessageW(spContractMember->_obj->hwndMsgProxy, 0x43Cu, 0LL, 0LL);
  }
  return (unsigned int)v10;
}
