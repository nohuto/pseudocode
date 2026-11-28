/*
 * XREFs of ?RegisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z @ 0x180067500
 * Callers:
 *     ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007DF50 (-SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterChannelSever(
        WindowManagementEvents *this,
        IWindowManagementChannelSeverEvents *events)
{
  __int64 v4; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)&this->gap50 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF9u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( *(IWindowManagementChannelSeverEvents **)&this->gap50 != events )
    {
      if ( events )
        events->AddRef(events);
      v4 = *(_QWORD *)&this->gap50;
      *(_QWORD *)&this->gap50 = events;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return 0LL;
  }
}
