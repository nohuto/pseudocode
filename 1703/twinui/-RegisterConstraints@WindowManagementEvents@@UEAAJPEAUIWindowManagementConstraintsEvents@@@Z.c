/*
 * XREFs of ?RegisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x180067730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterConstraints(
        WindowManagementEvents *this,
        IWindowManagementConstraintsEvents *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_rgPublish._parrayT )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB3u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( (IWindowManagementConstraintsEvents *)this->_rgPublish._parrayT != events )
    {
      if ( events )
        events->AddRef(events);
      parrayT = this->_rgPublish._parrayT;
      this->_rgPublish._parrayT = (CImmersiveShellComponent::ISC_SERVICE *)events;
      if ( parrayT )
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 16LL))(parrayT);
    }
    return 0LL;
  }
}
