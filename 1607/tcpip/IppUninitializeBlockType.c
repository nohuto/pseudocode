/*
 * XREFs of IppUninitializeBlockType @ 0x1C0168E54
 * Callers:
 *     Ipv4pStartAddressManager @ 0x1C009A660 (Ipv4pStartAddressManager.c)
 *     Ipv6pStartAddressManager @ 0x1C009A740 (Ipv6pStartAddressManager.c)
 *     IppCleanupAddressManager @ 0x1C01640E0 (IppCleanupAddressManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUninitializeBlockType(_QWORD *a1)
{
  HfDestroyFactory(a1 + 1);
  return FsbDestroyPool(*a1);
}
