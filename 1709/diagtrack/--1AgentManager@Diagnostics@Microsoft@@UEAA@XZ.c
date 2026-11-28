/*
 * XREFs of ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009F748
 * Callers:
 *     ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009F980 (--_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18009F9B4 (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0654 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800A0E54 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$l.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::AgentManager::~AgentManager(char **this)
{
  char *v2; // rcx
  Microsoft::Diagnostics::AgentTransport *v3; // rcx
  char *v4; // rcx
  void *v5; // rdx
  SOCKET v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx
  char **v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  *this = (char *)&Microsoft::Diagnostics::AgentManager::`vftable';
  Microsoft::Diagnostics::AgentManager::ShutdownConnections((Microsoft::Diagnostics::AgentManager *)this);
  v2 = this[21];
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = (Microsoft::Diagnostics::AgentTransport *)this[20];
  if ( v3 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v3, 1u);
  v4 = this[17];
  if ( v4 )
  {
    std::_Deallocate(v4, (this[19] - v4) >> 4, 0x10uLL);
    this[17] = 0LL;
    this[18] = 0LL;
    this[19] = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
    this + 15,
    &v9,
    *(_QWORD *)this[15],
    this[15]);
  std::_Deallocate(this[15], 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 5));
  v6 = (SOCKET)this[4];
  if ( v6 != -1LL )
    closesocket(v6);
  if ( *((_BYTE *)this + 24) )
    WSACleanup();
  v7 = (wil::details *)this[2];
  if ( v7 )
    wil::details::CloseHandle(v7, v5);
  v8 = (wil::details *)this[1];
  if ( v8 )
    wil::details::CloseHandle(v8, v5);
  *this = (char *)&Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
