/*
 * XREFs of ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180393FC0
 * Callers:
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180394150 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x18039489C (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x180394A18 (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180394A5C (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

void __fastcall CRatingsControl::_KeyDownSetStars(CRatingsControl *this, unsigned int a2)
{
  __int64 v4; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  CRatingsControl::_SetDesiredState(this, 4, 4);
  if ( (*((_BYTE *)this + 232) & 2) == 0 )
  {
    v4 = 5LL;
    if ( a2 <= 5 )
      v4 = a2;
    v5 = dword_18068C0B0[v4];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v5);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v5);
  }
}
