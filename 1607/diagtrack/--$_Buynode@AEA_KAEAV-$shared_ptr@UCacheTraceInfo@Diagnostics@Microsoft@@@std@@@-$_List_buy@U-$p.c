/*
 * XREFs of ??$_Buynode@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@PEAU21@0AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1800F0A40
 * Callers:
 *     ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$unordered_multimap@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1800F10B8 (--$emplace@AEA_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$unordered_multi.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180041220 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostic.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 */

char *__fastcall std::_List_buy<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::_Buynode<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        _QWORD *a4,
        __int64 *a5)
{
  char *v6; // rax
  char *v7; // rbx
  char *v9; // [rsp+40h] [rbp+8h]

  v6 = (char *)std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
                 a1,
                 a2,
                 a3);
  v7 = v6;
  v9 = v6;
  try
  {
    if ( v6 != (char *)-16LL )
    {
      *((_QWORD *)v6 + 2) = *a4;
      std::shared_ptr<long>::shared_ptr<long>((_QWORD *)v6 + 3, a5);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x28uLL);
    throw;
  }
  return v7;
}
