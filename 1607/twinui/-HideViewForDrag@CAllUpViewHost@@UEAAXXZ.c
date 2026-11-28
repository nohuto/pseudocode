/*
 * XREFs of ?HideViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x1804268A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1800196F4 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewHost::HideViewForDrag(CAllUpViewHost *this)
{
  if ( !*((_DWORD *)this + 343) )
    CAllUpViewHost::_AnimateHideView((__int64)this - 176, 3, 0LL);
}
