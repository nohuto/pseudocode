/*
 * XREFs of ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180355A3C
 * Callers:
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180355BBC (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1803562AC (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x1803563F8 (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180356438 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

void __fastcall CRatingsControl::_KeyDownSetStars(CRatingsControl *this, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  CRatingsControl::_SetDesiredState(this, 4, 4);
  if ( (*((_BYTE *)this + 232) & 2) == 0 )
  {
    if ( (unsigned int)v2 > 5 )
      v2 = 5LL;
    v4 = dword_180584C48[v2];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v4);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v4);
  }
}
