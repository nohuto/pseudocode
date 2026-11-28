/*
 * XREFs of ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x1801126B0
 * Callers:
 *     ??$_Buynode@PEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800FF3DC (--$_Buynode@PEAU_OVERLAPPED@@AEAV-$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@-$_Tree_.c)
 *     ??$_Buynode@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x180110360 (--$_Buynode@AEAU-$pair@W4DataModelType@@_K@std@@H@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@W4D.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@W4DataModelType@@_K@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@W4DataModelType@@_K@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801103D4 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU-$pair@W4DataModelType@@_K@std@@@2@V-$tu.c)
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x18011DC90 (--$_Buynode@AEBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GU.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::_Buynode0(
        _QWORD *a1)
{
  char *result; // rax

  result = (char *)std::_Allocate(1uLL, 0x38uLL);
  try
  {
    if ( result )
      *(_QWORD *)result = *a1;
    if ( result != (char *)-8LL )
      *((_QWORD *)result + 1) = *a1;
    if ( result != (char *)-16LL )
      *((_QWORD *)result + 2) = *a1;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
