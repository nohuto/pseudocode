/*
 * XREFs of ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x1800FEEF0
 * Callers:
 *     ?SubscribeToServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CFB40 (-SubscribeToServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterShowMoveSize(
        WindowManagementEvents *this,
        struct IWindowManagementShowMoveSizeEvents *a2)
{
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 7) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL,
      v6);
    return 2147500037LL;
  }
  else
  {
    if ( *((struct IWindowManagementShowMoveSizeEvents **)this + 7) != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IWindowManagementShowMoveSizeEvents *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = a2;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return 0LL;
  }
}
