/*
 * XREFs of ?AppliedPropertiesToItem@CHomeOperationSink@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@J@Z @ 0x1802CCB70
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x1800A9DEC (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::AppliedPropertiesToItem(
        CHomeOperationSink *this,
        struct IShellItem *a2,
        struct IPropertyChangeArray *a3,
        int a4)
{
  __int64 v4; // r8
  __int64 v5; // r10
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CHomeOperationSink::ShouldProceed(this, a4) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 216) + 40LL))(*(_QWORD *)(v5 + 216), v4);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v6);
  }
  return 0LL;
}
