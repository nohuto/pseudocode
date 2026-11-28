/*
 * XREFs of OpenPredefinedKeyForSpecialAccess @ 0x1800B45A4
 * Callers:
 *     RegGetKeySecurity @ 0x180021DD0 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x180022DF0 (RegSetKeySecurity.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x1800603A0 (MapPredefinedRegistryHandleToIndex.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall OpenPredefinedKeyForSpecialAccess(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax

  if ( a1 != -2147483568 && (unsigned __int64)(a1 + 0x80000000LL) > 7 && a1 != -2147483552 )
    return 1010LL;
  if ( (a2 & 0x1000000) == 0 || !a3 )
    return 87LL;
  v6 = MapPredefinedRegistryHandleToIndex(a1);
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))*(&off_1801BF0C0 + 4 * v6))(0LL, a2, a3);
}
