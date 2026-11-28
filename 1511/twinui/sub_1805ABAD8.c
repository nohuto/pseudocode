/*
 * XREFs of sub_1805ABAD8 @ 0x1805ABAD8
 * Callers:
 *     sub_1802DFD74 @ 0x1802DFD74 (sub_1802DFD74.c)
 *     sub_1802E13BC @ 0x1802E13BC (sub_1802E13BC.c)
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 *     sub_180310D80 @ 0x180310D80 (sub_180310D80.c)
 *     sub_180316E4C @ 0x180316E4C (sub_180316E4C.c)
 *     sub_180317F7C @ 0x180317F7C (sub_180317F7C.c)
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_18032A880 @ 0x18032A880 (sub_18032A880.c)
 *     sub_18034D364 @ 0x18034D364 (sub_18034D364.c)
 *     sub_1805AB9DC @ 0x1805AB9DC (sub_1805AB9DC.c)
 *     sub_1805B8050 @ 0x1805B8050 (sub_1805B8050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805ABAD8(int a1, _OWORD *a2)
{
  __int64 result; // rax
  _OWORD *v3; // r8
  unsigned int i; // r9d

  result = 2147942487LL;
  v3 = &unk_1806DBAD0;
  for ( i = 0; i < 0x25; ++i )
  {
    if ( (int)result >= 0 )
      break;
    if ( a1 == *(_DWORD *)v3 )
    {
      result = 0LL;
      *a2 = *v3;
      a2[1] = v3[1];
    }
    v3 += 2;
  }
  return result;
}
