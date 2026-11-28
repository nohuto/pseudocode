/*
 * XREFs of ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x18031AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x18031C140 (-_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::TryInvokeBack(CAllUpViewHost *this)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_config.desktopMetrics.closeButtonMetrics.restMetrics.clrPlate == IMCLR_ApplicationText )
  {
    CAllUpViewHost::_AnimateHideView((CAllUpViewHost *)((char *)this - 160), Dismissed, 0LL);
    v2 = CAllUpViewHost::_UnregisterForBackEvents((CAllUpViewHost *)((char *)this - 160));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2D6u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v2);
  }
  return 0LL;
}
