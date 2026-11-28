/*
 * XREFs of ?UnregisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x180499D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterConstraints(
        WindowManagementEvents *this,
        IWindowManagementConstraintsEvents *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (IWindowManagementConstraintsEvents *)this->_rgPublish._parrayT == events )
  {
    parrayT = this->_rgPublish._parrayT;
    if ( parrayT )
    {
      this->_rgPublish._parrayT = 0LL;
      (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 16LL))(parrayT);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBBu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
