/*
 * XREFs of ?PostRenameItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@PEBGJ0@Z @ 0x180023020
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z @ 0x18002227C (-Add@RenameData@CHomeOperationSink@@QEAAJPEAUIShellItem@@0@Z.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x180022960 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::PostRenameItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        int a5,
        struct IShellItem *a6)
{
  struct IShellItem *v6; // r9
  __int64 v7; // r10
  int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CHomeOperationSink::ShouldProceed(this, a5) )
  {
    if ( a6 )
    {
      v8 = CHomeOperationSink::RenameData::Add((CHomeOperationSink::RenameData *)(v7 + 48), v6, a6);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA0,
          (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v8,
          v10);
    }
  }
  return 0LL;
}
