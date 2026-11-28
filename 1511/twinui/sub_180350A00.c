/*
 * XREFs of sub_180350A00 @ 0x180350A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035089C @ 0x18035089C (sub_18035089C.c)
 */

DirectUI::ElementProvider *__fastcall sub_180350A00(DirectUI::ElementProvider *a1, char a2)
{
  sub_18035089C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
