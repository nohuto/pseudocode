/*
 * XREFs of IppCleanupPacketizeManager @ 0x1C0150D00
 * Callers:
 *     IppStartPacketizeManager @ 0x1C00ABC60 (IppStartPacketizeManager.c)
 * Callees:
 *     <none>
 */

void IppCleanupPacketizeManager()
{
  if ( IpFragmentIdIncrementTable )
  {
    ExFreePoolWithTag(IpFragmentIdIncrementTable, 0);
    IpFragmentIdIncrementTable = 0LL;
  }
}
