/*
 * XREFs of sub_18034F650 @ 0x18034F650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F4B0 @ 0x18034F4B0 (sub_18034F4B0.c)
 */

DirectUI::RefcountBase *__fastcall sub_18034F650(DirectUI::RefcountBase *a1, char a2)
{
  sub_18034F4B0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
