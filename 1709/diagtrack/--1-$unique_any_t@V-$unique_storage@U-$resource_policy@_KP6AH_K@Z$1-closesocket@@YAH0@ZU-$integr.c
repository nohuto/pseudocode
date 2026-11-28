/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009F700
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$4 @ 0x18009F5D5 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentManager::_AgentManager_::_1_::dtor$4 @ 0x18009F8A3 (_Microsoft--Diagnostics--AgentManager--_AgentManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$0 @ 0x1800AD634 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$0_0 @ 0x1800AD78B (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>>(
        SOCKET *a1)
{
  int result; // eax

  if ( *a1 != -1LL )
    return closesocket(*a1);
  return result;
}
