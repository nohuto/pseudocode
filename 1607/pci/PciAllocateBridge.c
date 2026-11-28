/*
 * XREFs of PciAllocateBridge @ 0x1C00492F4
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0048F48 (PciAllocBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C00496AC (PciSpreadBridgesHotplug.c)
 * Callees:
 *     memset @ 0x1C0009400 (memset.c)
 */

_QWORD *PciAllocateBridge()
{
  _QWORD *PoolWithTag; // rbx
  _QWORD *result; // rax
  PVOID v2; // rdi

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x58uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 0LL;
  v2 = ExAllocatePoolWithTag(PagedPool, 0x60uLL, 0x42696350u);
  if ( !v2 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 0LL;
  }
  memset(PoolWithTag, 0, 0x58uLL);
  memset(v2, 0, 0x60uLL);
  result = PoolWithTag;
  PoolWithTag[9] = v2;
  return result;
}
