/*
 * XREFs of sub_18003F930 @ 0x18003F930
 * Callers:
 *     sub_18003F8B0 @ 0x18003F8B0 (sub_18003F8B0.c)
 * Callees:
 *     sub_18003FA98 @ 0x18003FA98 (sub_18003FA98.c)
 */

void *__fastcall sub_18003F930(void *a1, char a2)
{
  sub_18003FA98();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
