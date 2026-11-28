/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x18003A6C4
 * Callers:
 *     ?GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA?AV?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@AEBVScenarioInst@23@@Z @ 0x18003B538 (-GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA-AV-$map@KPEAVITrigger.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18003A230 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_Tree__ea_18003A230.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18003A2DC (--$_Insert_hint@AEAU-$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@U.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::ITriggerInst *>::_Try_emplace<unsigned long const &,>(
        __int64 ***a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v4; // rbx
  __int64 **v5; // rdi
  __int64 *v6; // r9
  unsigned int *v7; // rax
  _DWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *a1;
  v6 = (*a1)[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    a2 = (unsigned int)*a3;
    do
    {
      if ( *((_DWORD *)v6 + 8) >= (unsigned int)a2 )
      {
        v5 = (__int64 **)v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( v5 == *a1 || *a3 < *((_DWORD *)v5 + 8) )
  {
    v9 = a3;
    v7 = (unsigned int *)std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
                           (__int64)a1,
                           a2,
                           &v9);
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
      a1,
      &v9,
      (__int64 *)v5,
      v7 + 8,
      v7);
    *(_QWORD *)v4 = v9;
    *(_BYTE *)(v4 + 8) = 1;
  }
  else
  {
    *(_QWORD *)v4 = v5;
    *(_BYTE *)(v4 + 8) = 0;
  }
  return v4;
}
