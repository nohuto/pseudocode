/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x180046884
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@_K@Z @ 0x180003870 (-_End@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$.c)
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800397C0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::equal_range(
        _QWORD *a1,
        __int64 a2,
        const unsigned __int8 *a3)
{
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 **v8; // rax
  __int64 *v9; // r10
  _QWORD *v10; // r11
  __int64 v11; // rdi
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v5 = std::_Hash_seq(a3, 4uLL);
  v6 = a1[3];
  v7 = a1[6] & v5;
  while ( 1 )
  {
    v8 = (__int64 **)std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::_End(
                       (__int64)a1,
                       &v15,
                       v7);
    if ( v9 == *v8 )
      break;
    if ( *((_DWORD *)v9 + 4) == *(_DWORD *)a3 )
    {
      v11 = 2 * v7;
      v12 = v9;
      while ( 1 )
      {
        v13 = *(_QWORD *)(v6 + 8 * v11) == a1[1] ? (__int64 *)a1[1] : **(__int64 ***)(v6 + 8 * v11 + 8);
        if ( v9 == v13 || *(_DWORD *)a3 != *((_DWORD *)v9 + 4) )
          break;
        v9 = (__int64 *)*v9;
      }
      if ( v12 != v9 )
      {
        v10[1] = v9;
        goto LABEL_12;
      }
      break;
    }
  }
  v12 = (__int64 *)a1[1];
  v10[1] = v12;
LABEL_12:
  *v10 = v12;
  return v10;
}
