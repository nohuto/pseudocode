/*
 * XREFs of sub_180469D00 @ 0x180469D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180469D00(__int64 a1)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  __int64 v5; // rcx

  v2 = 1;
  v3 = *(DirectUI::Element **)(a1 + 48);
  if ( v3 && DirectUI::Element::GetKeyWithin(v3) )
    return 0;
  v4 = *(DirectUI::Element **)(a1 - 192);
  if ( v4 && DirectUI::Element::GetKeyWithin(v4) )
  {
    return 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 248);
    if ( v5 )
      return (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(v5);
  }
  return v2;
}
