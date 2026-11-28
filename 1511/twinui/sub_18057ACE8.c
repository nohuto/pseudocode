/*
 * XREFs of sub_18057ACE8 @ 0x18057ACE8
 * Callers:
 *     sub_180102548 @ 0x180102548 (sub_180102548.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057ACE8(_OWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *a1 = xmmword_1805EE448;
  v1 = EnumerateIdentityProviders(&v3, 1LL, a1);
  if ( v1 == 259 )
    v1 = 1168;
  ReleaseIdentityProviderEnumContext(v3);
  return v1;
}
