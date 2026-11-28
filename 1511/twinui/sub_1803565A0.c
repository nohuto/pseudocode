/*
 * XREFs of sub_1803565A0 @ 0x1803565A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::IDataEntry *__fastcall sub_1803565A0(DirectUI::IDataEntry *a1)
{
  DirectUI::IDataEntry *result; // rax

  DirectUI::IDataEntry::IDataEntry(a1);
  *(_QWORD *)a1 = &off_180677EE8;
  result = a1;
  *((_QWORD *)a1 + 1) = 0LL;
  return result;
}
