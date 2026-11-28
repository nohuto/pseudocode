/*
 * XREFs of sub_180549814 @ 0x180549814
 * Callers:
 *     sub_18020C284 @ 0x18020C284 (sub_18020C284.c)
 *     sub_1805493A8 @ 0x1805493A8 (sub_1805493A8.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180549814(unsigned __int16 *a1)
{
  unsigned __int64 v1; // r8
  unsigned __int16 *v2; // rdx
  unsigned __int16 v3; // r9

  v1 = *a1;
  v2 = 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v1 - 2);
  if ( v3 )
  {
    if ( (unsigned __int64)v3 + 8 < v1 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *v2 < 8u || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF || v3 + *v2 > (int)v1 )
        return 0LL;
    }
  }
  return v2;
}
