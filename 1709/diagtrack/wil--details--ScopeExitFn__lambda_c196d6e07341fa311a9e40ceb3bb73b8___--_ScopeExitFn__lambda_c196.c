/*
 * XREFs of wil::details::ScopeExitFn__lambda_c196d6e07341fa311a9e40ceb3bb73b8___::_ScopeExitFn__lambda_c196d6e07341fa311a9e40ceb3bb73b8___ @ 0x18000AEE4
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD4C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$12 @ 0x18009F116 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$12.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_c196d6e07341fa311a9e40ceb3bb73b8___::_ScopeExitFn__lambda_c196d6e07341fa311a9e40ceb3bb73b8___(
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
        110LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v2);
  }
}
