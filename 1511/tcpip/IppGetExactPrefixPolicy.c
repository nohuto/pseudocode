/*
 * XREFs of IppGetExactPrefixPolicy @ 0x1C016805C
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C0167DE0 (IpGetAllPrefixPolicyParameters.c)
 *     IppGetNextPrefixPolicy @ 0x1C01680A8 (IppGetNextPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01680F8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppGetExactPrefixPolicy(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // r10d
  char *v4; // rcx

  v1 = 0;
  if ( !dword_1C01BAD10 )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 16);
  while ( 1 )
  {
    v4 = (char *)qword_1C01BAD18 + 28 * v1;
    if ( *((_DWORD *)v4 + 4) == v3 && *((_QWORD *)v4 + 1) == *(_QWORD *)(a1 + 8) && *(_QWORD *)v4 == *(_QWORD *)a1 )
      break;
    if ( ++v1 >= dword_1C01BAD10 )
      return 0LL;
  }
  return (char *)qword_1C01BAD18 + 28 * v1;
}
