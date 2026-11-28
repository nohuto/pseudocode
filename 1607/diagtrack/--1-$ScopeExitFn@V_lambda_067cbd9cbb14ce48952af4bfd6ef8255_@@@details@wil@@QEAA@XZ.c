/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_067cbd9cbb14ce48952af4bfd6ef8255_@@@details@wil@@QEAA@XZ @ 0x18007DFE8
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$12 @ 0x18005430F (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$12.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_067cbd9cbb14ce48952af4bfd6ef8255_>::~ScopeExitFn<_lambda_067cbd9cbb14ce48952af4bfd6ef8255_>(
        __int64 a1)
{
  _QWORD *v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 80LL))(*v1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v2);
  }
}
