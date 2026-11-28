/*
 * XREFs of ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1804DBBF4
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1804DCD70 (-ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::_HandleConnectUI<PlaytoFlow>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v8; // rcx
  __int64 (__fastcall *v10)(__int64); // rax
  int v11; // edi

  v8 = a1 + *(int *)(a2 + 8);
  v10 = *(__int64 (__fastcall **)(__int64))a2;
  *a7 = 0LL;
  v11 = v10(v8);
  if ( v11 >= 0 )
  {
    *a7 = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 24LL) = a6;
    if ( a4 )
      PostMessageW(*(HWND *)(*(_QWORD *)a3 + 24LL), 0x428u, 0LL, 0LL);
  }
  return (unsigned int)v11;
}
