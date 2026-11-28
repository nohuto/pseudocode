/*
 * XREFs of ?DismissViewAnimated@CAllUpViewHost@@UEAAJXZ @ 0x180426580
 * Callers:
 *     <none>
 * Callees:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18001A0D0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::DismissViewAnimated(CAllUpViewHost *this)
{
  CAllUpViewHost::AnimateDismissView((CAllUpViewHost *)((char *)this + 128), 0LL);
  return 0LL;
}
