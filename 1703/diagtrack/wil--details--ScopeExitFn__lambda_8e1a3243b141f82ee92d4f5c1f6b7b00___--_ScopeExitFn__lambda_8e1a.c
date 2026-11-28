/*
 * XREFs of wil::details::ScopeExitFn__lambda_8e1a3243b141f82ee92d4f5c1f6b7b00___::_ScopeExitFn__lambda_8e1a3243b141f82ee92d4f5c1f6b7b00___ @ 0x1800CBD48
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$12 @ 0x18008B624 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$12.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_8e1a3243b141f82ee92d4f5c1f6b7b00___::_ScopeExitFn__lambda_8e1a3243b141f82ee92d4f5c1f6b7b00___(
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
        (void *)0x7D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v2);
  }
}
