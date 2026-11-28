/*
 * XREFs of ?StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z @ 0x180313BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180313BF0 (-ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z.c)
 */

__int64 __fastcall CAllUpViewService::StartSwipe(CAllUpViewService *this, unsigned int __formal, tagPOINT a3)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CAllUpViewService::ToggleAllUpView((CAllUpViewService *)&this->_spunkSite, 0LL, AUVF_TOUCHINVOKE);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x62u, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", v3);
  return v4;
}
