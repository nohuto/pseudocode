/*
 * XREFs of ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E892C
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803E7E88 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E84C0 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1803E8B78 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CapabilityUtils::GetDeviceClassFriendlyName(
        const wchar_t *pszDeviceInterfaceClassGuid,
        const wchar_t *pszPackageSid,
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
