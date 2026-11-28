/*
 * XREFs of ?_Erase_bucket@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x18001331C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Erase_bucket(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 2 * a3;
  if ( *(__int64 **)(v3 + 8 * v4 + 8) == a2 )
  {
    if ( *(__int64 **)(v3 + 8 * v4) == a2 )
    {
      *(_QWORD *)(v3 + 8 * v4) = *(_QWORD *)(a1 + 8);
      result = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v4 + 8) = result;
    }
    else
    {
      result = a2[1];
      *(_QWORD *)(v3 + 8 * v4 + 8) = result;
    }
  }
  else if ( *(__int64 **)(v3 + 8 * v4) == a2 )
  {
    result = *a2;
    *(_QWORD *)(v3 + 8 * v4) = *a2;
  }
  return result;
}
