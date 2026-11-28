/*
 * XREFs of sub_18045C660 @ 0x18045C660
 * Callers:
 *     sub_18045CEEC @ 0x18045CEEC (sub_18045CEEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045C660(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(*(_QWORD *)(a1 + 736)) )
  {
    if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(*(_QWORD *)(a1 + 664)) )
    {
      if ( *(_QWORD *)(a1 + 752)
        && ((**(_DWORD **)(a1 + 376) & 0xFFFFFFFD) == 0
         && !(unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(*(_QWORD *)(a1 + 248))
         || **(_DWORD **)(a1 + 376) == 1 && !(unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(*(_QWORD *)(a1 + 408))
         || **(_DWORD **)(a1 + 376) == 3 && !(unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(*(_QWORD *)(a1 + 744))) )
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
