/*
 * XREFs of VmProxyAddRemovePath @ 0x1C0054794
 * Callers:
 *     PciControl_DeviceControl @ 0x1C004EF64 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
 *     VmProxyAddPath @ 0x1C00545D4 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x1C0054F98 (VmProxyRemovePath.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C00550B8 (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  struct _KEVENT *v8; // rsi
  _WORD *v9; // rdx
  int v10; // ebx
  unsigned __int16 v11; // di
  int Default; // eax
  int v13; // edx

  v3 = *(_DWORD **)(a2 + 24);
  v6 = *v3;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < (unsigned int)(*v3 + 4) )
    return (unsigned int)-1073741811;
  if ( (v6 & 1) != 0 )
    return (unsigned int)-1073741811;
  v7 = v6 >> 1;
  if ( v7 < 5 || *((_WORD *)v3 + v7 + 1) )
    return (unsigned int)-1073741811;
  KeEnterCriticalRegion();
  v8 = (struct _KEVENT *)(a1 + 8);
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v9 = v3 + 1;
  if ( a3 )
  {
    v10 = VmProxyAddPath(a1, v9);
    if ( v10 < 0 )
    {
      v11 = 14;
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      goto LABEL_12;
    }
  }
  else
  {
    v10 = VmProxyRemovePath(a1, v9);
    if ( v10 < 0 )
    {
      v11 = 15;
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      goto LABEL_12;
    }
  }
  v10 = VmProxyWriteDevicePathsToRegistry(a1);
  if ( v10 >= 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  v11 = 16;
  Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
LABEL_12:
  LOBYTE(v13) = 2;
  WPP_RECORDER_SF_d(Default, v13, 1, v11, (__int64)&WPP_d12c7456cd8732415ea4e1f748a3c39b_Traceguids, v10);
  KeSetEvent(v8, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
