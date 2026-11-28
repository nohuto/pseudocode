/*
 * XREFs of sub_180052040 @ 0x180052040
 * Callers:
 *     sub_180051A3C @ 0x180051A3C (sub_180051A3C.c)
 *     sub_180052144 @ 0x180052144 (sub_180052144.c)
 *     sub_18017519A @ 0x18017519A (sub_18017519A.c)
 *     sub_1801752B9 @ 0x1801752B9 (sub_1801752B9.c)
 *     sub_18028A010 @ 0x18028A010 (sub_18028A010.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028B2B0 @ 0x18028B2B0 (sub_18028B2B0.c)
 *     sub_18028B8C8 @ 0x18028B8C8 (sub_18028B8C8.c)
 *     sub_180594760 @ 0x180594760 (sub_180594760.c)
 * Callees:
 *     sub_180052270 @ 0x180052270 (sub_180052270.c)
 */

void __fastcall sub_180052040(_QWORD *a1, char a2, __int64 a3)
{
  void *v5; // rsi

  if ( a2 && a1[3] >= 8uLL )
  {
    v5 = (void *)*a1;
    if ( a3 )
      sub_180052270(a1, *a1);
    operator delete(v5);
  }
  a1[3] = 7LL;
  a1[2] = a3;
  *((_WORD *)a1 + a3) = 0;
}
