/*
 * XREFs of sub_1803387A4 @ 0x1803387A4
 * Callers:
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 */

void __fastcall sub_1803387A4(DirectUI::Element *a1)
{
  *(_QWORD *)a1 = &off_180676260;
  *((_QWORD *)a1 + 24) = off_1806763C8;
  sub_180049F70((__int64)a1 + 224);
  sub_180049F70((__int64)a1 + 200);
  DirectUI::Element::~Element(a1);
}
