/*
 * XREFs of VmProxyIsProxyDevice @ 0x1C0054E20
 * Callers:
 *     VmProxyCheckTearDown @ 0x1C001CD0C (VmProxyCheckTearDown.c)
 * Callees:
 *     VmProxyGetDeviceLocationString @ 0x1C00549E8 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C0054EB4 (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyIsProxyDevice(__int64 a1, __int64 a2, bool *a3)
{
  int DeviceLocationString; // ebx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  DeviceLocationString = 0;
  v8 = 0LL;
  *a3 = 0;
  if ( a2 && !*(_BYTE *)(a1 + 44) )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(a1, &P);
    if ( DeviceLocationString >= 0 )
    {
      DeviceLocationString = VmProxyIsSubString(a2, P, &v8);
      if ( DeviceLocationString >= 0 )
        *a3 = v8 != 0;
    }
    if ( P )
      ExFreePoolWithTag(P, 0x42696350u);
  }
  return (unsigned int)DeviceLocationString;
}
