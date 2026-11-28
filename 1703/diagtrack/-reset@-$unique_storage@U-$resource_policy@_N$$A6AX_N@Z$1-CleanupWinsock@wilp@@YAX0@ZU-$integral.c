/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x180101E30
 * Callers:
 *     ?SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180101368 (-SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102DF4 (-SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset(
        _BYTE *a1)
{
  DWORD LastError; // esi

  if ( *a1 )
  {
    LastError = GetLastError();
    WSACleanup();
    SetLastError(LastError);
  }
  *a1 = 1;
}
