/*
 * XREFs of ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800C7714
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006A39C (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@Z @ 0x1800C6FE8 (--$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bf.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Buynode@U?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800C7208 (--$_Buynode@U-$pair@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800C729C (--$_Insert_hint@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v3; // r8
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+58h] [rbp-10h]
  _QWORD *v10; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(__int64 **)(*a1 + 8);
  v4 = (_QWORD *)*a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( (unsigned __int64)v3[4] >= *a2 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  if ( v4 == (_QWORD *)*a1 || *a2 < v4[4] )
  {
    v8[0] = *a2;
    v9 = 0LL;
    v8[1] = 0LL;
    v5 = std::_Tree_buy<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>::_Buynode<std::pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>(
           a1,
           v8);
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_hint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
      a1,
      &v10,
      v4,
      v5 + 4,
      (__int64)v5);
    v4 = v10;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9, v6);
  }
  return v4 + 5;
}
