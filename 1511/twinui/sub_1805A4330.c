/*
 * XREFs of sub_1805A4330 @ 0x1805A4330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 */

__int64 __fastcall sub_1805A4330(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  DirectUI::Element *v7; // rcx

  if ( *(_BYTE *)(a1 + 25) )
  {
    if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
    {
      if ( *(_BYTE *)(a1 + 24) )
      {
        if ( !DirectUI::Value::GetBool(a6) )
        {
          v7 = *(DirectUI::Element **)(a1 + 16);
          *(_BYTE *)(a1 + 24) = 0;
          if ( DirectUI::Element::IsHosted(v7) )
            sub_1805A44B4(a1, 0LL, 0LL);
        }
      }
    }
  }
  return 0LL;
}
