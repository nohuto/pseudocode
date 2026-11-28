/*
 * XREFs of VmProxyClearPath @ 0x1C004E170
 * Callers:
 *     PciControl_DeviceControl @ 0x1C00493E0 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004E90 (WPP_RECORDER_SF_d.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C004E8EC (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyClearPath(__int64 a1)
{
  int v2; // ebx
  _WORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int Default; // eax
  int v8; // edx

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v3 = *(_WORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    if ( v4 )
    {
      *v3 = 0;
      *(_DWORD *)(a1 + 32) = 2;
      v2 = VmProxyWriteDevicePathsToRegistry(a1);
      if ( v2 >= 0 )
      {
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return 0;
      }
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v5, v6);
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(Default, v8, 1, 17, (__int64)&WPP_24f36bcf32ad465211e059f99d233f0c_Traceguids, v2);
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
