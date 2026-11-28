/*
 * XREFs of ?Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z @ 0x18002227C
 * Callers:
 *     ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x180023020 (-PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z.c)
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180380690 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::RenameData::Add(
        CHomeOperationSink::RenameData *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**(_QWORD **)this + 40LL))(*(_QWORD *)this, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 378LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 1) + 40LL))(
           *((_QWORD *)this + 1),
           a3);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v8 = 379LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v5,
    v9);
  return v6;
}
