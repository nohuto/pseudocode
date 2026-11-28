/*
 * XREFs of sub_1803AF380 @ 0x1803AF380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 *     sub_1805A5F00 @ 0x1805A5F00 (sub_1805A5F00.c)
 */

__int64 __fastcall sub_1803AF380(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  __int64 result; // rax

  DirectUI::TouchButton::OnUnHosted(a1, a2);
  result = sub_1805A5F00((char *)a1 + 800, 0LL);
  if ( *((_BYTE *)a1 + 756) )
  {
    *((_BYTE *)a1 + 756) = 0;
    result = sub_1803B096C(a1, 0LL);
    *((_BYTE *)a1 + 756) = 1;
  }
  return result;
}
