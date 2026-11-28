/*
 * XREFs of IppFindLocalAddress @ 0x1C00A4A90
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01510A0 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C007CAE4 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppFindLocalAddress(int *a1, __int64 *a2)
{
  __int64 v2; // r10
  const IN6_ADDR *v4; // rdx
  __int64 v6; // r10
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( !*a2 )
  {
    v4 = (const IN6_ADDR *)a2[2];
    if ( v4 )
    {
      v7 = *((_DWORD *)a2 + 2);
      if ( IppCanonicalizeScopeId(a1, v4, &v7) )
        return IppFindAddressInScope();
    }
    return 0LL;
  }
  if ( *(_DWORD *)(v2 + 24) == 1 && *(int *)(v2 + 104) < 3 )
    return 0LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
  return v6;
}
