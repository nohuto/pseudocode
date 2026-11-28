/*
 * XREFs of ??_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801006B4
 * Callers:
 *     ??1?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800FFC30 (--1-$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VCAgentTransport@Diagn.c)
 *     ??1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FFC4C (--1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FFD80 (--4-$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VCAgentTransport@Diagn.c)
 *     ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4 (-StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180101950 (-_Destroy@-$_Ref_count_obj@VCAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??1CAgent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801020A8 (--1CAgent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102294 (-ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1801019F4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@.c)
 */

Microsoft::Diagnostics::CAgentTransport *__fastcall Microsoft::Diagnostics::CAgentTransport::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAgentTransport *this,
        char a2)
{
  _TP_IO *v4; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::_Tidy_deallocate_only((__int64)this + 168);
  v4 = (_TP_IO *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    WaitForThreadpoolIoCallbacks(*((PTP_IO *)this + 20), 1);
    CloseThreadpoolIo(v4);
  }
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::erase(
    (char *)this + 96,
    &v6,
    **((_QWORD **)this + 12),
    *((_QWORD *)this + 12));
  std::_Deallocate(*((char **)this + 12), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAgentTransport *)((char *)this + 16));
  if ( *(_QWORD *)this != -1LL )
    closesocket(*(_QWORD *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
