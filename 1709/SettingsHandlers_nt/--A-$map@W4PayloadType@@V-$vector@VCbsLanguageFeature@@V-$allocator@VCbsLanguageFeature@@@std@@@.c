/*
 * XREFs of ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x1801384F0
 * Callers:
 *     _lambda_03ec4764861612a9a228959725ce142b_::operator() @ 0x1801385D4 (_lambda_03ec4764861612a9a228959725ce142b_--operator().c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180128E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Buynode@U?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@@Z @ 0x180137688 (--$_Buynode@U-$pair@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeatu.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@@Z @ 0x180137A9C (--$_Insert_hint@AEAU-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::operator[](__int64 *a1, int *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int128 v7; // [rsp+38h] [rbp-40h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h] BYREF
  __int128 v10; // [rsp+58h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-10h]
  __int64 v12; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(*a1 + 8);
  v4 = *a1;
  while ( !*(_BYTE *)(v3 + 25) )
  {
    if ( *(_DWORD *)(v3 + 32) >= *a2 )
    {
      v4 = v3;
      v3 = *(_QWORD *)v3;
    }
    else
    {
      v3 = *(_QWORD *)(v3 + 16);
    }
  }
  if ( v4 == *a1 || *a2 < *(_DWORD *)(v4 + 32) )
  {
    v9 = *a2;
    v10 = 0LL;
    v11 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v5 = std::_Tree_buy<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>::_Buynode<std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>>(
           (__int64)a1,
           (__int64)&v9);
    std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Insert_hint<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>> &,std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *> *>(
      a1,
      &v12,
      (_QWORD *)v4,
      (int *)(v5 + 32),
      v5);
    v4 = v12;
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v10);
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v7);
  }
  return v4 + 40;
}
