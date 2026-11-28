/*
 * XREFs of sub_1802D5BC8 @ 0x1802D5BC8
 * Callers:
 *     sub_1802D5B90 @ 0x1802D5B90 (sub_1802D5B90.c)
 *     sub_1802D5C10 @ 0x1802D5C10 (sub_1802D5C10.c)
 *     sub_1804A2318 @ 0x1804A2318 (sub_1804A2318.c)
 * Callees:
 *     sub_1802D574C @ 0x1802D574C (sub_1802D574C.c)
 */

__int64 __fastcall sub_1802D5BC8(int a1)
{
  unsigned int v1; // eax
  unsigned int v2; // r9d
  int v3; // r10d
  _DWORD *i; // rcx

  v1 = -1;
  if ( a1 == -1 )
    return v1;
  if ( sub_1802D574C(a1) )
  {
    v1 = v2;
    for ( i = &unk_1806B6BB0; v3 != *i; i += 16 )
    {
      if ( ++v1 >= 0x14 )
        return v2;
    }
    return v1;
  }
  return v2;
}
