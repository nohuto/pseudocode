/*
 * XREFs of sub_180321D68 @ 0x180321D68
 * Callers:
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180311600 @ 0x180311600 (sub_180311600.c)
 *     sub_180314040 @ 0x180314040 (sub_180314040.c)
 *     sub_180315BF4 @ 0x180315BF4 (sub_180315BF4.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 *     sub_180321540 @ 0x180321540 (sub_180321540.c)
 *     sub_180321CFC @ 0x180321CFC (sub_180321CFC.c)
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 *     sub_18034EB70 @ 0x18034EB70 (sub_18034EB70.c)
 * Callees:
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_180321D68(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  if ( !*((_QWORD *)a1 + 38) )
  {
    v2 = StrToID(L"ScrollViewer");
    Descendent = DirectUI::Element::FindDescendent(a1, v2);
    v4 = sub_1802187D4((__int64)Descendent);
    sub_1804A20A8((char *)a1 + 296, v4);
  }
  return *((_QWORD *)a1 + 38);
}
