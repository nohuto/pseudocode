/*
 * XREFs of sub_1803565D0 @ 0x1803565D0
 * Callers:
 *     sub_180356600 @ 0x180356600 (sub_180356600.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1803565D0(__int64 *a1)
{
  sub_180008184(a1 + 1);
  DirectUI::IDataEntry::~IDataEntry((DirectUI::IDataEntry *)a1);
}
