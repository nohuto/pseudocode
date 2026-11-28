/*
 * XREFs of ExpressDisableSvm @ 0x1C0019C3C
 * Callers:
 *     PciPowerDownDevice @ 0x1C0015480 (PciPowerDownDevice.c)
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C00524F0 (PciIommuBusInterface_DisableSvmCapabilities.c)
 * Callees:
 *     ExpressDisableAts @ 0x1C0019AD4 (ExpressDisableAts.c)
 *     ExpressDisablePasid @ 0x1C0019B10 (ExpressDisablePasid.c)
 *     ExpressDisablePri @ 0x1C0019B4C (ExpressDisablePri.c)
 */

__int64 __fastcall ExpressDisableSvm(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  ExpressDisableAts(BugCheckParameter1, a2);
  ExpressDisablePasid(BugCheckParameter1);
  return ExpressDisablePri(BugCheckParameter1, v3, v4);
}
