/*
 * XREFs of sub_18032957C @ 0x18032957C
 * Callers:
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_1805D5484 @ 0x1805D5484 (sub_1805D5484.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     sub_180329FD4 @ 0x180329FD4 (sub_180329FD4.c)
 */

__int64 __fastcall sub_18032957C(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0x80000000 | ((a3 & 1) << 29);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 > 0xFFFFFFF )
    return 2147942487LL;
  if ( a2 > 4 )
    return sub_180329FD4();
  return result;
}
