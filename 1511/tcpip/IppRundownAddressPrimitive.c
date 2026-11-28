/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C008F280
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00A1BBC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C0088B78 (CarDisableCacheAwareReference.c)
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
