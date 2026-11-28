/*
 * XREFs of sub_180056610 @ 0x180056610
 * Callers:
 *     sub_1800565C8 @ 0x1800565C8 (sub_1800565C8.c)
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__fastcall sub_180056610(DirectUI::ClassInfoBase *a1, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
