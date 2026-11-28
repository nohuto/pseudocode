/*
 * XREFs of sub_180520464 @ 0x180520464
 * Callers:
 *     sub_180520350 @ 0x180520350 (sub_180520350.c)
 * Callees:
 *     sub_180520BD4 @ 0x180520BD4 (sub_180520BD4.c)
 *     sub_180520CB0 @ 0x180520CB0 (sub_180520CB0.c)
 *     sub_180520D34 @ 0x180520D34 (sub_180520D34.c)
 *     sub_180520DDC @ 0x180520DDC (sub_180520DDC.c)
 */

__int64 __fastcall sub_180520464(DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx

  v4 = DirectUI::Element::Initialize(a1, 0, a2, a3);
  if ( v4 < 0
    || (v4 = sub_180520BD4(a1), v4 < 0)
    || (v4 = sub_180520DDC(a1), v4 < 0)
    || (v4 = sub_180520D34(a1), v4 < 0)
    || (v4 = sub_180520CB0(a1), v4 < 0) )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)a1 + 32);
    if ( v5 )
    {
      DirectUI::Element::Destroy(v5, 0);
      *((_QWORD *)a1 + 32) = 0LL;
    }
    v6 = (DirectUI::Element *)*((_QWORD *)a1 + 33);
    if ( v6 )
    {
      DirectUI::Element::Destroy(v6, 0);
      *((_QWORD *)a1 + 33) = 0LL;
    }
    v7 = (DirectUI::Element *)*((_QWORD *)a1 + 34);
    if ( v7 )
    {
      DirectUI::Element::Destroy(v7, 0);
      *((_QWORD *)a1 + 34) = 0LL;
    }
    v8 = (DirectUI::Element *)*((_QWORD *)a1 + 35);
    if ( v8 )
    {
      DirectUI::Element::Destroy(v8, 0);
      *((_QWORD *)a1 + 35) = 0LL;
    }
  }
  return (unsigned int)v4;
}
