/*
 * XREFs of ??$_Buynode@PEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180002FEC
 * Callers:
 *     _lambda_58316bd798b24cd81ca47851f62fafc5_::operator() @ 0x180002D00 (_lambda_58316bd798b24cd81ca47851f62fafc5_--operator().c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x180002F8C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnost.c)
 *     ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18004C924 (-_Reset@-$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetada.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Buynode<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata> &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  void *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Buynode0(
         a1,
         (__int64)a2,
         (bool)a3);
  v6 = v5;
  v9 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v7 = v5 + 4;
    if ( v7 )
    {
      *v7 = *a2;
      v7[1] = 0LL;
      v7[2] = 0LL;
      std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(v7 + 1, *a3, a3[1]);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x38uLL);
    throw;
  }
  return v6;
}
