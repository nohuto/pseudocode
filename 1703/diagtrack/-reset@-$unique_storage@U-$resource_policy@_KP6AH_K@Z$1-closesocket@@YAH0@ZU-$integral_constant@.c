/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801050E8
 * Callers:
 *     ??0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180103460 (--0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV-$unique_any_t@V-$uni.c)
 *     ?CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180103BFC (-CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>::reset(
        SOCKET *a1,
        SOCKET a2)
{
  SOCKET v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 != -1LL )
  {
    LastError = GetLastError();
    closesocket(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
