/*
 * XREFs of IppGetNextPrefixPolicy @ 0x1C01680A8
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C0167DE0 (IpGetAllPrefixPolicyParameters.c)
 * Callees:
 *     IppGetExactPrefixPolicy @ 0x1C016805C (IppGetExactPrefixPolicy.c)
 */

char *__fastcall IppGetNextPrefixPolicy(__int64 a1)
{
  char *ExactPrefixPolicy; // rax
  unsigned int v3; // ecx

  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !ExactPrefixPolicy )
    return 0LL;
  v3 = ((int)ExactPrefixPolicy - (int)qword_1C01BAD18) / 0x1Cu + 1;
  if ( v3 == dword_1C01BAD10 )
    return 0LL;
  else
    return (char *)qword_1C01BAD18 + 28 * v3;
}
