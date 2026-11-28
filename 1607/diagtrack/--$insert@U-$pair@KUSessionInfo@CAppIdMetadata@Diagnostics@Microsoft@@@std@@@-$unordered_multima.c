/*
 * XREFs of ??$insert@U?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$unordered_multimap@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800B2190
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??$_Buynode@U?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800B1EB8 (--$_Buynode@U-$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pa.c)
 *     ??$_Insert@AEAU?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800B1F24 (--$_Insert@AEAU-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$_List_unc.c)
 */

_QWORD *__fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>::insert<std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD **v3; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD ***)(a1 + 8);
  v6 = (__int64)*v3;
  v7 = std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>::_Buynode<std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>(
         a1,
         *v3,
         (*v3)[1],
         a3);
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 == 0x666666666666665LL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(a1 + 16) = v8 + 1;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)v7[1] = v7;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Insert<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>(
    (float *)a1,
    (__int64)v10,
    (const unsigned __int8 *)(**(_QWORD **)(a1 + 8) + 16LL),
    **(__int64 ***)(a1 + 8));
  *a2 = v10[0];
  return a2;
}
