/*
 * XREFs of ??1?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800FFBA4
 * Callers:
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$6 @ 0x180091C6E (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAgentManager::CAgentManager_::_1_::dtor$6 @ 0x1800FFB2F (_Microsoft--Diagnostics--CAgentManager--CAgentManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAgentTransport::CAgentTransport_::_1_::dtor$2 @ 0x18010341C (_Microsoft--Diagnostics--CAgentTransport--CAgentTransport_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAgentTransport::CAgentTransport_::_1_::dtor$2_0 @ 0x180103573 (_Microsoft--Diagnostics--CAgentTransport--CAgentTransport_--_1_--dtor$2_0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1801019F4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::~map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x38uLL);
}
