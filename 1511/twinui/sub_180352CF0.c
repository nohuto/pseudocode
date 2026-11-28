/*
 * XREFs of sub_180352CF0 @ 0x180352CF0
 * Callers:
 *     sub_180354320 @ 0x180354320 (sub_180354320.c)
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180353AE0 @ 0x180353AE0 (sub_180353AE0.c)
 */

__int64 __fastcall sub_180352CF0(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x188uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180353AE0(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *((_DWORD *)v8 + 66) = SHCORE_130(56LL);
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
