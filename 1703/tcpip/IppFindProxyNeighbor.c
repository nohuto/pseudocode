/*
 * XREFs of IppFindProxyNeighbor @ 0x1C0172C68
 * Callers:
 *     IppCreateProxyNeighbor @ 0x1C0172B30 (IppCreateProxyNeighbor.c)
 *     IppDestroyProxyNeighbor @ 0x1C0172C18 (IppDestroyProxyNeighbor.c)
 *     IppGetExactProxyNeighbor @ 0x1C0172CFC (IppGetExactProxyNeighbor.c)
 * Callees:
 *     HasPrefix @ 0x1C00787AC (HasPrefix.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

__int64 **__fastcall IppFindProxyNeighbor(__int64 **a1, void *a2, char a3)
{
  __int64 **v3; // rdi
  __int64 **i; // rbx
  void *v8; // rdx

  v3 = a1 + 72;
  for ( i = (__int64 **)a1[72]; i != v3; i = (__int64 **)*i )
  {
    v8 = i + 3;
    if ( a3 )
    {
      if ( !memcmp(a2, v8, *(unsigned __int16 *)(*(_QWORD *)((*a1)[5] + 16) + 6LL)) )
        return i;
    }
    else if ( HasPrefix((char *)a2, (char *)v8, *((unsigned __int8 *)i + 16)) )
    {
      return i;
    }
  }
  return 0LL;
}
