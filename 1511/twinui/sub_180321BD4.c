/*
 * XREFs of sub_180321BD4 @ 0x180321BD4
 * Callers:
 *     sub_18030E550 @ 0x18030E550 (sub_18030E550.c)
 *     sub_180317AB0 @ 0x180317AB0 (sub_180317AB0.c)
 *     sub_18031CAE4 @ 0x18031CAE4 (sub_18031CAE4.c)
 *     sub_18031ECA4 @ 0x18031ECA4 (sub_18031ECA4.c)
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180321BD4(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)a1 + 42) )
  {
    v2 = StrToID(L"EmptyView");
    Descendent = DirectUI::Element::FindDescendent(a1, v2);
    GsDriverEntry_0((char *)a1 + 328, Descendent);
  }
  return *((_QWORD *)a1 + 42);
}
