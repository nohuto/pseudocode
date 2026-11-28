/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009F718
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$3 @ 0x18009F5C5 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::_AgentManager_::_1_::dtor$3 @ 0x18009F893 (_Microsoft--Diagnostics--AgentManager--_AgentManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$5 @ 0x1800ABFF4 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>>(
        _BYTE *a1)
{
  int result; // eax

  if ( *a1 )
    return WSACleanup();
  return result;
}
