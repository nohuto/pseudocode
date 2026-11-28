/*
 * XREFs of IppUninitializeBlockType @ 0x1C015D114
 * Callers:
 *     Ipv4pStartAddressManager @ 0x1C00AA020 (Ipv4pStartAddressManager.c)
 *     Ipv6pStartAddressManager @ 0x1C00AA100 (Ipv6pStartAddressManager.c)
 *     IppCleanupAddressManager @ 0x1C0159000 (IppCleanupAddressManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUninitializeBlockType(_QWORD *a1)
{
  HfDestroyFactory(a1 + 1);
  return FsbDestroyPool(*a1);
}
