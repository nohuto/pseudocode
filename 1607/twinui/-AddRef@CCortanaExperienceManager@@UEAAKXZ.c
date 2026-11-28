/*
 * XREFs of ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x1800F45A0
 * Callers:
 *     ?QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8B80 (-QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801134E0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1801A10B0 (--$CopyTo@UIInspectable@@@-$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInsp.c)
 *     ??4?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1801A2E88 (--4-$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAE.c)
 *     ?AddRef@CCortanaExperienceManager@@W7EAAKXZ @ 0x1801E1950 (-AddRef@CCortanaExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WBA@EAAKXZ @ 0x1801E1960 (-AddRef@CCortanaExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WBI@EAAKXZ @ 0x1801E1970 (-AddRef@CCortanaExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WCA@EAAKXZ @ 0x1801E1980 (-AddRef@CCortanaExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WCI@EAAKXZ @ 0x1801E1990 (-AddRef@CCortanaExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WDA@EAAKXZ @ 0x1801E19A0 (-AddRef@CCortanaExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WDI@EAAKXZ @ 0x1801E19B0 (-AddRef@CCortanaExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WEA@EAAKXZ @ 0x1801E19C0 (-AddRef@CCortanaExperienceManager@@WEA@EAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026E230 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UICortanaExperienceManager@Experien_ea_18026E230.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::AddRef(CCortanaExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 10);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
