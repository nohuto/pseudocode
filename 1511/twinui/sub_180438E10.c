/*
 * XREFs of sub_180438E10 @ 0x180438E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 */

__int64 __fastcall sub_180438E10(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  __int64 result; // rax
  struct HGADGET__ *DisplayNode; // rax

  result = a3;
  if ( *(DirectUI::Element **)(a1 + 32) == a2 )
  {
    result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ParentProp);
    if ( (_BYTE)result )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(a2);
      return AddLayeredRef(DisplayNode);
    }
  }
  return result;
}
