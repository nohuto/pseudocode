/*
 * XREFs of ?Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z @ 0x1800AAA54
 * Callers:
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1800A9FD0 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x1800FF1C0 (-PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::RenameData::Add(
        CHomeOperationSink::RenameData *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**(_QWORD **)this + 40LL))(*(_QWORD *)this, a2);
  if ( v5 < 0 )
  {
    v7 = 465LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 1) + 40LL))(
           *((_QWORD *)this + 1),
           a3);
    if ( v5 >= 0 )
      return 0LL;
    v7 = 466LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
