/*
 * XREFs of sub_1803B34C0 @ 0x1803B34C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::RichText *__fastcall sub_1803B34C0(DirectUI::RichText *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061E360;
  DirectUI::RichText::~RichText(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
