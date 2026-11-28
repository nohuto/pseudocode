/*
 * XREFs of sub_18046E574 @ 0x18046E574
 * Callers:
 *     sub_18046CB00 @ 0x18046CB00 (sub_18046CB00.c)
 *     sub_18046E574 @ 0x18046E574 (sub_18046E574.c)
 * Callees:
 *     sub_18046E574 @ 0x18046E574 (sub_18046E574.c)
 */

__int64 __fastcall sub_18046E574(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx

  v3 = -1;
  if ( a2 == -1 )
  {
    if ( a3 <= 0 )
      return 1;
    v6 = 0;
  }
  else
  {
    v6 = a2 + a3;
    if ( a2 + a3 )
      goto LABEL_8;
  }
  if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 304)) )
    return v6;
  v6 = sub_18046E574(a1, 0LL, (unsigned int)a3);
LABEL_8:
  if ( v6 <= 1 )
    return v6;
  return v3;
}
