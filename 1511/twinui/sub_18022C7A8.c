/*
 * XREFs of sub_18022C7A8 @ 0x18022C7A8
 * Callers:
 *     sub_18022C5A0 @ 0x18022C5A0 (sub_18022C5A0.c)
 *     sub_18022C6B7 @ 0x18022C6B7 (sub_18022C6B7.c)
 *     sub_18022C6E4 @ 0x18022C6E4 (sub_18022C6E4.c)
 * Callees:
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18022C9A8 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

void __fastcall sub_18022C7A8(_QWORD *a1, char a2, __int64 a3)
{
  void *v5; // rsi

  if ( a2 && a1[3] >= 0x10uLL )
  {
    v5 = (void *)*a1;
    if ( a3 )
      std::char_traits<char>::copy(a1, *a1, a3);
    operator delete(v5);
  }
  a1[3] = 15LL;
  a1[2] = a3;
  *((_BYTE *)a1 + a3) = 0;
}
