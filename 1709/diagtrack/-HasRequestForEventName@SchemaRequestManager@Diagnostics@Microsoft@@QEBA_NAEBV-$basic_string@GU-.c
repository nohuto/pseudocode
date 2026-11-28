/*
 * XREFs of ?HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005F94C
 * Callers:
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x18000EEBC (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEBVETWTriggerI.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180042BA8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Lbound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045130 (--$_Lbound@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::SchemaRequestManager::HasRequestForEventName(__int64 a1, __int64 *a2)
{
  int v4; // eax
  __int64 *v5; // rax
  __int64 v6; // rbx
  bool v7; // bl
  int v8; // eax

  v4 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::_Lbound<std::wstring>(
         (__int64 *)a1,
         (__int64)a2);
  v6 = (__int64)v5;
  if ( v5 == *(__int64 **)a1 || (int)std::wstring::compare(a2, (__int64)(v5 + 4)) < 0 )
    v6 = *(_QWORD *)a1;
  v7 = v6 != *(_QWORD *)a1 && *(_QWORD *)(v6 + 64) != *(_QWORD *)(v6 + 72);
  v8 = _Mtx_unlock((_Mtx_t)(a1 + 16));
  if ( v8 )
    std::_Throw_C_error(v8);
  return v7;
}
