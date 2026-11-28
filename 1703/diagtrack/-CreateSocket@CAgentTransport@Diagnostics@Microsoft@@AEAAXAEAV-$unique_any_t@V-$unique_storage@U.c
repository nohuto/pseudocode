/*
 * XREFs of ?CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180103BFC
 * Callers:
 *     ??0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z @ 0x18010330C (--0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z.c)
 *     ?Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801039EC (-Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::CreateSocket(__int64 a1, __int64 a2)
{
  SOCKET v3; // rax

  v3 = WSASocketW(*(_BYTE *)(a1 + 200) != 0 ? 2 : 34, 1, *(_BYTE *)(a1 + 200) != 0 ? 6 : 1, 0LL, 0, 1u);
  return wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>::reset(
           a2,
           v3);
}
