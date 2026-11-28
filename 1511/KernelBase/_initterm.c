/*
 * XREFs of _initterm @ 0x180065E60
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _PVFV *v2; // rdi
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rbx

  v2 = First;
  v3 = 0LL;
  v4 = (unsigned __int64)((char *)Last - (char *)First + 7) >> 3;
  if ( First > Last )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      if ( *v2 )
        ((void (__fastcall *)(_PVFV))*v2)(*v2);
      ++v2;
      ++v3;
    }
    while ( v3 < v4 );
  }
}
