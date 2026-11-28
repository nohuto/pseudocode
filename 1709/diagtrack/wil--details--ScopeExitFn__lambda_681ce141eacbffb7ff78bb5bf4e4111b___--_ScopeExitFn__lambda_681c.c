/*
 * XREFs of wil::details::ScopeExitFn__lambda_681ce141eacbffb7ff78bb5bf4e4111b___::_ScopeExitFn__lambda_681ce141eacbffb7ff78bb5bf4e4111b___ @ 0x18000AE94
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD4C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$13 @ 0x18009F122 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$13.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_681ce141eacbffb7ff78bb5bf4e4111b___::_ScopeExitFn__lambda_681ce141eacbffb7ff78bb5bf4e4111b___(
        _QWORD **a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    if ( *(_DWORD *)a1[1] == -2147417835 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)**a1 + 72LL))(**a1);
      if ( v1 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          117LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)(unsigned int)v1);
    }
  }
}
