/*
 * XREFs of sub_18053FCC0 @ 0x18053FCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053F890 @ 0x18053F890 (sub_18053F890.c)
 */

void *__fastcall sub_18053FCC0(void *a1, char a2)
{
  sub_18053F890((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
