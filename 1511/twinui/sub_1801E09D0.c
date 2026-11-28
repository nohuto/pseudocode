/*
 * XREFs of sub_1801E09D0 @ 0x1801E09D0
 * Callers:
 *     sub_180172B61 @ 0x180172B61 (sub_180172B61.c)
 *     sub_18017342E @ 0x18017342E (sub_18017342E.c)
 *     unknown_libname_82 @ 0x1801741EC (unknown_libname_82.c)
 *     sub_18017504F @ 0x18017504F (sub_18017504F.c)
 *     sub_1801750EA @ 0x1801750EA (sub_1801750EA.c)
 *     sub_180175F12 @ 0x180175F12 (sub_180175F12.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 */

__int64 *__fastcall sub_1801E09D0(__int64 a1)
{
  __int64 *result; // rax

  if ( *(_DWORD *)(a1 + 24) )
    return sub_1800A4E84((__int64 **)a1);
  return result;
}
