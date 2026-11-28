/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b07ae49349bf6a40d9af8963f622a7a9___::Run @ 0x180474590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b07ae49349bf6a40d9af8963f622a7a9___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL) + 40LL))(
         *(_QWORD *)(a1 + 16) + 80LL,
         *(unsigned int *)(a1 + 24),
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10Cu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v1);
}
