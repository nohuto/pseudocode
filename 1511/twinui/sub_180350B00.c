/*
 * XREFs of sub_180350B00 @ 0x180350B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_18035089C @ 0x18035089C (sub_18035089C.c)
 */

volatile signed __int32 **__fastcall sub_180350B00(volatile signed __int32 **a1, char a2)
{
  sub_180134398(a1 + 36);
  sub_18035089C((DirectUI::ElementProvider *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
