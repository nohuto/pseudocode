/*
 * XREFs of ??1SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063390
 * Callers:
 *     ??_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800642E0 (--_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x180060CA8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??1?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092EA0 (--1-$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1801569AC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$al_ea_1801569AC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SchemaRequestManager::~SchemaRequestManager(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  char **v2; // rbx
  __int64 *v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = (__int64 *)this;
  v2 = (char **)((char *)this + 424);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::erase(
    (char *)this + 424,
    &v4,
    **((_QWORD **)this + 53),
    *((_QWORD *)this + 53));
  std::_Deallocate(*v2, 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 344));
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::~DynamicConfig<unsigned __int64>((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 96));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 16));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::erase(
    (__int64 ***)this,
    &v3,
    **(__int64 ***)this,
    *(__int64 **)this);
  std::_Deallocate(*(char **)this, 1uLL, 0x58uLL);
}
