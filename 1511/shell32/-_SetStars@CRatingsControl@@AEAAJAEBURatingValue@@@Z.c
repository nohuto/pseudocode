/*
 * XREFs of ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x180394A18
 * Callers:
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180393FC0 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180394150 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803943FC (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::_SetStars(CRatingsControl *this, const struct RatingValue *a2)
{
  int v2; // eax
  HWND v3; // rdx

  *((_DWORD *)this + 65) = 1;
  v2 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 != *((_DWORD *)this + 62) )
  {
    v3 = (HWND)*((_QWORD *)this + 20);
    *((_DWORD *)this + 62) = v2;
    NotifyWinEvent(0x800Eu, v3, -4, 0);
  }
  return 0LL;
}
