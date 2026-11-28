/*
 * XREFs of Ipv6pFindPotentialRouterUnderLock @ 0x1C0173C2C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01733C0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01737A0 (Ipv6pAddPotentialRouter.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Ipv6pFindPotentialRouterUnderLock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx

  v2 = (_QWORD *)(a1 + 456);
  v3 = *(_QWORD **)(a1 + 456);
  if ( v3 == v2 )
    return 0LL;
  while ( *(_QWORD *)((char *)v3 + 38) != a2[1] || *(_QWORD *)((char *)v3 + 30) != *a2 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == v2 )
      return 0LL;
  }
  return v3;
}
