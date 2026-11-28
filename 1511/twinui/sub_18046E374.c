/*
 * XREFs of sub_18046E374 @ 0x18046E374
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046E374(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v2 = -1;
  v3 = *(_QWORD *)(a1 + 808);
  v4 = 0;
  if ( !v3 || (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(v3) )
  {
    if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 672)) )
    {
      return 1;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 720)) )
        return 2;
      return v2;
    }
  }
  return v4;
}
