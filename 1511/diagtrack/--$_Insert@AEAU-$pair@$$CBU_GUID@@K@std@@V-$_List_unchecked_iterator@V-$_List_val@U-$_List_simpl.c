/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBU_GUID@@K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@@Z @ 0x180047100
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18007007C (-_Reinsert@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostic.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180070008 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnost.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert<std::pair<_GUID const,unsigned long> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned long>>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  _QWORD *v11; // rbx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  _QWORD **v20; // rcx
  _QWORD **v22; // [rsp+60h] [rbp+18h] BYREF

  v7 = *(_QWORD *)(a1 + 40);
  v8 = v7 & (a3[1] ^ (16777619 * (*a3 ^ 0x811D69050C5D1FLL)));
  if ( *(_QWORD *)(a1 + 48) <= v8 )
    v8 += -1LL - (v7 >> 1);
  v9 = *(_QWORD *)(a1 + 16);
  v10 = 16 * v8;
  if ( *(_QWORD *)(16 * v8 + v9) == *(_QWORD *)a1 )
    v11 = *(_QWORD **)a1;
  else
    v11 = **(_QWORD ***)(v10 + v9 + 8);
  v12 = *(_QWORD **)(v9 + 16 * v8);
  while ( v11 != v12 )
  {
    v11 = (_QWORD *)v11[1];
    v13 = *a3 - v11[2];
    if ( *a3 == v11[2] )
      v13 = a3[1] - v11[3];
    if ( !v13 )
    {
      v14 = v11[2] - *a3;
      if ( !v14 )
        v14 = v11[3] - a3[1];
      if ( !v14 )
      {
        if ( a4 != *(_QWORD ***)a1 )
        {
          *a4[1] = *a4;
          (*a4)[1] = a4[1];
          operator delete(a4);
          --*(_QWORD *)(a1 + 8);
        }
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v11 = (_QWORD *)*v11;
      break;
    }
  }
  v22 = a4;
  v16 = (__int64)*a4;
  if ( v11 != *a4 )
  {
    *a4[1] = v16;
    **(_QWORD **)(v16 + 8) = v11;
    *(_QWORD *)v11[1] = a4;
    v17 = (_QWORD *)v11[1];
    v11[1] = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = a4[1];
    a4[1] = v17;
  }
  v18 = (_QWORD *)(v10 + *(_QWORD *)(a1 + 16));
  if ( *v18 == *(_QWORD *)a1 )
  {
    *v18 = a4;
    *(_QWORD *)(v10 + *(_QWORD *)(a1 + 16) + 8) = a4;
  }
  else if ( (_QWORD *)*v18 == v11 )
  {
    *v18 = a4;
  }
  else
  {
    v19 = (_QWORD *)v18[1];
    v20 = (_QWORD **)*v19;
    v18[1] = *v19;
    if ( v20 != a4 )
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + v10 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + v10 + 8) + 8LL);
  }
  try
  {
    std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::erase(
      a1,
      &v22,
      v22);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
