/*
 * XREFs of sub_180321AB8 @ 0x180321AB8
 * Callers:
 *     sub_180317A90 @ 0x180317A90 (sub_180317A90.c)
 *     sub_180321540 @ 0x180321540 (sub_180321540.c)
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180321AB8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)a1 + 34) )
  {
    v2 = StrToID(L"ContentContainer");
    Descendent = DirectUI::Element::FindDescendent(a1, v2);
    GsDriverEntry_0((char *)a1 + 264, Descendent);
  }
  return *((_QWORD *)a1 + 34);
}
