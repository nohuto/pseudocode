/*
 * XREFs of sub_180349EF8 @ 0x180349EF8
 * Callers:
 *     sub_18034AB28 @ 0x18034AB28 (sub_18034AB28.c)
 *     sub_18034BAB0 @ 0x18034BAB0 (sub_18034BAB0.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 * Callees:
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_180349EF8(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  DirectUI::Element *v3; // rdi
  DirectUI::Element *v4; // rsi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax

  v1 = 0;
  v2 = sub_18057D958(a1, qword_180761C70);
  v3 = (DirectUI::Element *)v2;
  if ( v2 )
  {
    v4 = (DirectUI::Element *)sub_18057D958(v2, qword_180761C48);
    if ( v4 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v3);
      if ( (unsigned int)SetGadgetFlags(DisplayNode, 0LL, 0x4000LL) )
      {
        v6 = DirectUI::Element::GetDisplayNode(v4);
        return (unsigned int)SetGadgetFlags(v6, 0LL, 0x4000LL) == 0 ? 0x80004005 : 0;
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v1;
}
