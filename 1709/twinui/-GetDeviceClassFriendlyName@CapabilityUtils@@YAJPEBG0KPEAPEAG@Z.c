/*
 * XREFs of ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B333C
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803B2834 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B2E6C (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1803B35BC (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CapabilityUtils::GetDeviceClassFriendlyName(
        const wchar_t *pszDeviceInterfaceClassGuid,
        wchar_t *pszPackageSid,
        unsigned int ppszFriendlyName,
        wchar_t **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = CapabilityUtils::GetKnownDeviceClassFriendlyName(pszDeviceInterfaceClassGuid, a4);
  if ( result < 0 )
    return CapabilityUtils::GetCustomDeviceClassFriendlyName(pszDeviceInterfaceClassGuid, pszPackageSid, 1u, a4);
  return result;
}
