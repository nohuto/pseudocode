/*
 * XREFs of IppFindLocalAddress @ 0x1C016986C
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C00A8CFC (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015EAC8 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppFindLocalAddress(int *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // r10
  __int64 result; // rax
  const IN6_ADDR *v7; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 1 || *(int *)(v2 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
      return v5;
    }
    return 0LL;
  }
  v7 = (const IN6_ADDR *)a2[2];
  if ( !v7 )
    return 0LL;
  v8 = *((_DWORD *)a2 + 2);
  if ( !IppCanonicalizeScopeId(a1, v7, &v8) )
    return 0LL;
  result = IppFindAddressInScopeEx((__int64)a1, v8, a2[2]);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
