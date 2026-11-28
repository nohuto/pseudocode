/*
 * XREFs of ??$_Buynode@AEB_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@PEAU21@0AEB_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x180144C04
 * Callers:
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBUTraceMetadata@23@W4TracePriority@23@_N@Z @ 0x180145904 (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBU.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18000FF1C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

char *__fastcall std::_List_buy<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::_Buynode<unsigned __int64 const &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        _QWORD *a4,
        __int64 a5)
{
  char *v6; // rax
  char *v7; // rbx
  char *v9; // [rsp+40h] [rbp+8h]

  v6 = (char *)std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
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
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v6 + 24,
        a5);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x28uLL);
    throw;
  }
  return v7;
}
