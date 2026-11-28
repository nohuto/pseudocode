/*
 * XREFs of ??$_Buynode@U?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180011B24
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180032D2C (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??$?0KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@X$0A@@?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180011B78 (--$-0KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@X$0A@@-$pair@$$CBKUProcessInfo@CAppIdMe.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800144A8 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::_Buynode<std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>::_Buynode0(a1);
  v6 = v5;
  v8 = (void *)v5;
  try
  {
    if ( v5 != -16 )
      std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        v5 + 16,
        a4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, 1uLL, 0x80uLL);
    throw;
  }
  return v6;
}
