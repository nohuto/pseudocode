/*
 * XREFs of ??$_Buynode@U?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180080E04
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??0SessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18001FA58 (--0SessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180080E5C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagno.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>::_Buynode<std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
         a1,
         a2,
         a3);
  v6 = v5;
  v8 = (void *)v5;
  try
  {
    if ( v5 != -16 )
    {
      *(_DWORD *)(v5 + 16) = *a4;
      Microsoft::Diagnostics::CAppIdMetadata::SessionInfo::SessionInfo(
        (Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *)(v5 + 24),
        (const struct Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *)(a4 + 2));
    }
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}
