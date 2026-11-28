/*
 * XREFs of sub_18032F3A8 @ 0x18032F3A8
 * Callers:
 *     sub_18030AC0C @ 0x18030AC0C (sub_18030AC0C.c)
 *     sub_180323B94 @ 0x180323B94 (sub_180323B94.c)
 *     sub_18032EC3C @ 0x18032EC3C (sub_18032EC3C.c)
 *     sub_18032F448 @ 0x18032F448 (sub_18032F448.c)
 *     sub_18032FEF0 @ 0x18032FEF0 (sub_18032FEF0.c)
 *     sub_180330050 @ 0x180330050 (sub_180330050.c)
 *     sub_180330C10 @ 0x180330C10 (sub_180330C10.c)
 *     sub_180330D08 @ 0x180330D08 (sub_180330D08.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_180332044 @ 0x180332044 (sub_180332044.c)
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 *     sub_180332598 @ 0x180332598 (sub_180332598.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 *     sub_180332F74 @ 0x180332F74 (sub_180332F74.c)
 *     sub_180332FD0 @ 0x180332FD0 (sub_180332FD0.c)
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_18032F3A8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)a1 + 48) )
  {
    v2 = StrToID(L"GridListGroupHeader");
    Descendent = DirectUI::Element::FindDescendent(a1, v2);
    GsDriverEntry_0((char *)a1 + 376, Descendent);
  }
  return *((_QWORD *)a1 + 48);
}
