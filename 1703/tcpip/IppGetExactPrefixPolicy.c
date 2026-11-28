/*
 * XREFs of IppGetExactPrefixPolicy @ 0x1C017ABA4
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C017A920 (IpGetAllPrefixPolicyParameters.c)
 *     IppGetNextPrefixPolicy @ 0x1C017ABF8 (IppGetNextPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017AC50 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppGetExactPrefixPolicy(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // r10d
  char *v4; // rcx

  v1 = 0;
  if ( !dword_1C01E10B0 )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 16);
  while ( 1 )
  {
    v4 = (char *)Src + 28 * v1;
    if ( *((_DWORD *)v4 + 4) == v3 && *((_QWORD *)v4 + 1) == *(_QWORD *)(a1 + 8) && *(_QWORD *)v4 == *(_QWORD *)a1 )
      break;
    if ( ++v1 >= dword_1C01E10B0 )
      return 0LL;
  }
  return (char *)Src + 28 * v1;
}
