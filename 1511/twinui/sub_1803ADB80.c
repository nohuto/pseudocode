/*
 * XREFs of sub_1803ADB80 @ 0x1803ADB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__fastcall sub_1803ADB80(DirectUI::ClassInfoBase *a1, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
