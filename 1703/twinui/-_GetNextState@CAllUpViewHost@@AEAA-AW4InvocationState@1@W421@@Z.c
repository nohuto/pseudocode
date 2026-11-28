/*
 * XREFs of ?_GetNextState@CAllUpViewHost@@AEAA?AW4InvocationState@1@W421@@Z @ 0x18031BB08
 * Callers:
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180318F70 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAllUpViewHost::_GetNextState(CAllUpViewHost *this, unsigned int state)
{
  if ( state == 1 )
    return 2LL;
  if ( state == 3 )
    return 4LL;
  return state;
}
