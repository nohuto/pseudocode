/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180013290
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // r9
  _QWORD *v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *result; // rax

  v5 = a1[3];
  v6 = (_QWORD *)a1[1];
  v7 = 2LL * ((*a3 ^ a3[1]) & a1[6]);
  v8 = *(_QWORD **)(v5 + 8 * v7);
  v9 = v8;
  v10 = v5 + 8 * v7;
  while ( 1 )
  {
    v11 = v9 == v6 ? v6 : **(_QWORD ***)(v10 + 8);
    if ( v8 == v11 )
      break;
    v12 = v8[2] - *a3;
    if ( !v12 )
      v12 = v8[3] - a3[1];
    if ( !v12 )
    {
      v13 = *a3 - v8[2];
      if ( *a3 == v8[2] )
        v13 = a3[1] - v8[3];
      if ( !v13 )
        v6 = v8;
      break;
    }
    v8 = (_QWORD *)*v8;
  }
  result = a2;
  *a2 = v6;
  return result;
}
