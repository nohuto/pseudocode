/*
 * XREFs of IppFindLocalAddress @ 0x1C0174A40
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C00B7CA8 (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C016E1A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C017412C (IppCanonicalizeScopeId.c)
 */

__int64 __fastcall IppFindLocalAddress(int *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v6; // r10
  const IN6_ADDR *v7; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) == 1 && *(int *)(v2 + 104) < 3 )
      return 0LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
    return v6;
  }
  else
  {
    v7 = (const IN6_ADDR *)a2[2];
    if ( !v7 )
      return 0LL;
    v8 = *((_DWORD *)a2 + 2);
    if ( !IppCanonicalizeScopeId(a1, v7, (int *)&v8) )
      return 0LL;
    return IppFindAddressInScope((__int64)a1, v8, a2[2]);
  }
}
