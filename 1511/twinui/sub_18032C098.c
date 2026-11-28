/*
 * XREFs of sub_18032C098 @ 0x18032C098
 * Callers:
 *     sub_180329F28 @ 0x180329F28 (sub_180329F28.c)
 *     sub_18032A9E4 @ 0x18032A9E4 (sub_18032A9E4.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     sub_180329CA0 @ 0x180329CA0 (sub_180329CA0.c)
 *     sub_18032C7EC @ 0x18032C7EC (sub_18032C7EC.c)
 */

struct DirectUI::Element *__fastcall sub_18032C098(struct DirectUI::Element *a1)
{
  struct DirectUI::Element *result; // rax

  if ( (*((_BYTE *)a1 + 330) || *((_BYTE *)a1 + 213)) && *((_BYTE *)a1 + 212) )
  {
    if ( (*((_BYTE *)a1 + 216) & 1) == 0 )
      result = sub_180329CA0(a1);
    if ( (*((_BYTE *)a1 + 216) & 2) != 0 )
      result = (struct DirectUI::Element *)sub_18032C7EC(a1);
    *((_BYTE *)a1 + 330) = 0;
    *((_BYTE *)a1 + 213) = 0;
  }
  return result;
}
