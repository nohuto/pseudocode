/*
 * XREFs of PciBusInterface_TranslateBusAddress @ 0x1C003F4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciBusInterface_TranslateBusAddress(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        __int64 a3,
        ULONG *a4,
        LARGE_INTEGER *TranslatedAddress)
{
  return HalTranslateBusAddress(PCIBus, *(_DWORD *)(a1 + 24), a2, a4, TranslatedAddress);
}
