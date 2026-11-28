/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18003C088
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x18007BB74 (-_Reinsert@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x18006A1AC (-_Init@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x18007BB74 (-_Reinsert@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::_Insert<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>(
        float *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 i; // r9
  unsigned __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // r9
  __int64 *v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rdx
  __int64 *v16; // rcx
  __int64 **v17; // rax
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  float v21; // xmm0_4
  float v22; // xmm2_4
  _QWORD v24[3]; // [rsp+20h] [rbp-18h] BYREF

  v24[1] = -2LL;
  try
  {
    v7 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 4; ++i )
      v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ v7);
    v9 = (HIDWORD(v7) ^ v7) & *((_QWORD *)a1 + 5);
    if ( *((_QWORD *)a1 + 6) <= v9 )
      v9 += -1LL - (*((_QWORD *)a1 + 5) >> 1);
    v10 = *(__int64 **)a1;
    v11 = 2 * v9;
    v12 = (__int64 *)*((_QWORD *)a1 + 2);
    if ( v12[2 * v9] != *(_QWORD *)a1 )
      v10 = *(__int64 **)v12[2 * v9 + 1];
    while ( v10 != (__int64 *)v12[2 * v9] )
    {
      v10 = (__int64 *)v10[1];
      if ( *a3 == *((_DWORD *)v10 + 4) )
      {
        v10 = (__int64 *)*v10;
        goto LABEL_32;
      }
    }
  }
  catch ( ... )
  {
    std::list<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::erase(a1, v24, a4);
    throw;
  }
LABEL_32:
  v24[0] = a4;
  v13 = (__int64 *)*a4;
  if ( v10 != (__int64 *)*a4 )
  {
    *(_QWORD *)a4[1] = v13;
    *(_QWORD *)v13[1] = v10;
    *(_QWORD *)v10[1] = a4;
    v14 = v10[1];
    v10[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = (__int64 *)*((_QWORD *)a1 + 2);
  v16 = (__int64 *)v15[v11];
  if ( v16 == *(__int64 **)a1 )
  {
    v15[v11] = (__int64)a4;
    *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v11 + 8) = a4;
  }
  else if ( v16 == v10 )
  {
    v15[v11] = (__int64)a4;
  }
  else
  {
    v17 = (__int64 **)v15[v11 + 1];
    v18 = *v17;
    v15[v11 + 1] = (__int64)*v17;
    if ( v18 != a4 )
      *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v11 + 8) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v11 + 8) + 8LL);
  }
  try
  {
    v19 = *((_QWORD *)a1 + 1);
    v20 = *((_QWORD *)a1 + 6);
    v21 = (float)(int)v19;
    if ( v19 < 0 )
      v21 = v21 + 1.8446744e19;
    v22 = (float)(int)v20;
    if ( v20 < 0 )
      v22 = v22 + 1.8446744e19;
    if ( (float)(v21 / v22) > a1[14] )
    {
      if ( (unsigned __int64)v20 >= 0x200 )
      {
        if ( (unsigned __int64)v20 < 0xFFFFFFFFFFFFFFFLL )
          v20 *= 2LL;
      }
      else
      {
        v20 *= 8LL;
      }
      std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Init(
        a1,
        v20);
      std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::_Reinsert(a1);
    }
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::erase(
      a1,
      v24,
      v24[0]);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
