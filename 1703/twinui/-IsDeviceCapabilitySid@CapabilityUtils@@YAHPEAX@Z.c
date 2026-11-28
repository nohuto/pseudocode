/*
 * XREFs of ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x1803E8CB4
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803E7E88 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x1803E8248 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CapabilityUtils::IsDeviceCapabilitySid(void *pSid)
{
  BOOL v1; // edx

  v1 = pSid != 0LL;
  if ( pSid )
    return *GetSidSubAuthorityCount(pSid) == 5;
  return v1;
}
