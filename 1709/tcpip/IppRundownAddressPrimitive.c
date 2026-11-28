/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C006444C
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     CarDisableCacheAwareReference @ 0x1C001A41C (CarDisableCacheAwareReference.c)
 */

char __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  char result; // al
  __int64 v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
    return IppCleanupLocalAddress(v2);
  return result;
}
