/*
 * XREFs of ?RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z @ 0x1800676D0
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x18007E780 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterArrangement(
        WindowManagementEvents *this,
        IWindowManagementArrangementEvents *events)
{
  unsigned __int64 celem; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_rgPublish._celem )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA3u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( (IWindowManagementArrangementEvents *)this->_rgPublish._celem != events )
    {
      if ( events )
        events->AddRef(events);
      celem = this->_rgPublish._celem;
      this->_rgPublish._celem = (unsigned __int64)events;
      if ( celem )
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
    }
    return 0LL;
  }
}
