/*
 * XREFs of ?GetTaggableTargetCount@CAppTransitionTargetBase@@UEAAIXZ @ 0x18001E1D0
 * Callers:
 *     ?GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ @ 0x18001D9F0 (-GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppTransitionTargetBase::GetTaggableTargetCount(CAppTransitionTargetBase *this)
{
  return *((_DWORD *)this + 8) != 4095;
}
