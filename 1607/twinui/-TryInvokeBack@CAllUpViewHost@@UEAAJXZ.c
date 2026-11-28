/*
 * XREFs of ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x180426A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x180019460 (-_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18001A0D0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAllUpViewHost::TryInvokeBack(CAllUpViewHost *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)this + 345) )
  {
    CAllUpViewHost::AnimateDismissView((CAllUpViewHost *)((char *)this - 40), 0LL);
    v2 = CAllUpViewHost::_UnregisterForBackEvents((CAllUpViewHost *)((char *)this - 168));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CE,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v2);
  }
  return 0LL;
}
