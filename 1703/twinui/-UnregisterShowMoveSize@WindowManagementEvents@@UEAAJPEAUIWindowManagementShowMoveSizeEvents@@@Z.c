/*
 * XREFs of ?UnregisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x180499E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterShowMoveSize(
        WindowManagementEvents *this,
        IWindowManagementShowMoveSizeEvents *events)
{
  unsigned __int64 celemCapacity; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (IWindowManagementShowMoveSizeEvents *)this->_rgPublish._celemCapacity == events )
  {
    celemCapacity = this->_rgPublish._celemCapacity;
    if ( celemCapacity )
    {
      this->_rgPublish._celemCapacity = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 16LL))(celemCapacity);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCBu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
