/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1804CFA90
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1804D0368 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int v4; // eax
  int ObjectProperties; // ebx

  v4 = dword_18078988C;
  *(_BYTE *)a3 = 0;
  if ( (v4 & 1) == 0 )
  {
    dword_1807890E4 = 0;
    dword_18078988C = v4 | 1;
    *(DEVPROPKEY *)byte_1807890D0 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
    qword_1807890E8 = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( (dword_18078988C & 2) == 0 )
    {
      dword_1807890C4 = 0;
      dword_18078988C |= 2u;
      *(DEVPROPKEY *)byte_1807890B0 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
      qword_1807890C8 = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
