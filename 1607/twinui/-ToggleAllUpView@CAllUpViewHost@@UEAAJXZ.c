/*
 * XREFs of ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x180426A10
 * Callers:
 *     <none>
 * Callees:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18001A0D0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180426F08 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::ToggleAllUpView(CAllUpViewHost *this)
{
  int v1; // eax
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 387);
  if ( v1 == 1 )
  {
    v2 = CAllUpViewHost::_Reinvoke(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
  }
  else if ( !v1 )
  {
    CAllUpViewHost::AnimateDismissView((CAllUpViewHost *)((char *)this + 128), 0LL);
  }
  return 0LL;
}
