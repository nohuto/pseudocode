/*
 * XREFs of sub_18038FC78 @ 0x18038FC78
 * Callers:
 *     sub_180390300 @ 0x180390300 (sub_180390300.c)
 *     sub_180391110 @ 0x180391110 (sub_180391110.c)
 *     sub_180391390 @ 0x180391390 (sub_180391390.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

_QWORD *__fastcall sub_18038FC78(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  sub_1801E312C((__int64)a1);
  sub_1801E312C((__int64)a1);
  operator delete(a1);
  return a1;
}
