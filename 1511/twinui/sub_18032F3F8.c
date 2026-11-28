/*
 * XREFs of sub_18032F3F8 @ 0x18032F3F8
 * Callers:
 *     sub_18032EC3C @ 0x18032EC3C (sub_18032EC3C.c)
 *     sub_18032FC44 @ 0x18032FC44 (sub_18032FC44.c)
 *     sub_18032FEF0 @ 0x18032FEF0 (sub_18032FEF0.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 *     sub_180332D78 @ 0x180332D78 (sub_180332D78.c)
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 *     sub_180341A88 @ 0x180341A88 (sub_180341A88.c)
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_18032F3F8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)a1 + 50) )
  {
    v2 = StrToID(L"GridListGroupHeaderContainer");
    Descendent = DirectUI::Element::FindDescendent(a1, v2);
    GsDriverEntry_0((char *)a1 + 392, Descendent);
  }
  return *((_QWORD *)a1 + 50);
}
