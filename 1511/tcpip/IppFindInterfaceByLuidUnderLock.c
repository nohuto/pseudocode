/*
 * XREFs of IppFindInterfaceByLuidUnderLock @ 0x1C014F1B8
 * Callers:
 *     IppGetExactProxyNeighbor @ 0x1C015E880 (IppGetExactProxyNeighbor.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuidUnderLock(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *i; // r8

  for ( i = *(volatile signed __int32 **)(a1 + 17952); ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)(a1 + 17952) )
      return 0LL;
    if ( *a2 == *((_QWORD *)i - 17) )
      break;
  }
  _InterlockedIncrement(i - 2);
  return i - 38;
}
