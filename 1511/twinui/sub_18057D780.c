/*
 * XREFs of sub_18057D780 @ 0x18057D780
 * Callers:
 *     sub_18057CC4C @ 0x18057CC4C (sub_18057CC4C.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 *     sub_18057D3C0 @ 0x18057D3C0 (sub_18057D3C0.c)
 *     sub_18057D59C @ 0x18057D59C (sub_18057D59C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18057D780(DirectUI::Element *a1, __int64 a2, _OWORD *a3, int a4, int *a5)
{
  char v5; // al
  int v6; // ecx

  *(_OWORD *)a5 = *a3;
  if ( a4 )
  {
    DirectUI::Element::IsRTL(a1);
    if ( v5 )
    {
      v6 = *a5;
      *a5 = a5[2];
      a5[2] = v6;
    }
  }
}
