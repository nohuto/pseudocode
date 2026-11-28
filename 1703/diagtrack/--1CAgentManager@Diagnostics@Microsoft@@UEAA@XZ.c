/*
 * XREFs of ??1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FFC4C
 * Callers:
 *     ??_GCAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100680 (--_GCAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801006B4 (--_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1801019F4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@.c)
 */

void __fastcall Microsoft::Diagnostics::CAgentManager::~CAgentManager(
        Microsoft::Diagnostics::CAgentManager *this,
        void *a2)
{
  wil::details *v3; // rcx
  HANDLE *v4; // rbx
  char *v5; // rcx
  Microsoft::Diagnostics::CAgentTransport *v6; // rcx
  char *v7; // rcx
  void *v8; // rdx
  SOCKET v9; // rcx
  wil::details *v10; // rcx
  wil::details *v11; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CAgentManager::`vftable';
  v3 = (wil::details *)*((_QWORD *)this + 1);
  if ( v3 )
    wil::details::SetEvent(v3, a2);
  v4 = (HANDLE *)((char *)this + 168);
  v5 = (char *)*((_QWORD *)this + 21);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    WaitForSingleObject(v5, 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 21,
      0LL);
  }
  if ( (char *)*v4 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*v4);
  v6 = (Microsoft::Diagnostics::CAgentTransport *)*((_QWORD *)this + 20);
  if ( v6 )
    Microsoft::Diagnostics::CAgentTransport::`scalar deleting destructor'(v6, 1u);
  v7 = (char *)*((_QWORD *)this + 17);
  if ( v7 )
  {
    std::_Deallocate(v7, (__int64)(*((_QWORD *)this + 19) - (_QWORD)v7) >> 4, 0x10uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::erase(
    (char *)this + 120,
    &v12,
    **((_QWORD **)this + 15),
    *((_QWORD *)this + 15));
  std::_Deallocate(*((char **)this + 15), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAgentManager *)((char *)this + 40));
  v9 = *((_QWORD *)this + 4);
  if ( v9 != -1LL )
    closesocket(v9);
  if ( *((_BYTE *)this + 24) )
    WSACleanup();
  v10 = (wil::details *)*((_QWORD *)this + 2);
  if ( v10 )
    wil::details::CloseHandle(v10, v8);
  v11 = (wil::details *)*((_QWORD *)this + 1);
  if ( v11 )
    wil::details::CloseHandle(v11, v8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
