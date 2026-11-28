/*
 * XREFs of ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180166540
 * Callers:
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x180165820 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180042B68 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x180042FC0 (-erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180043AD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18005B788 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$b.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180133D9C (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x18015FDD0 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggre.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x18015FEF8 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180163470 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 *     ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180163F6C (--0-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 *     ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180164058 (--0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18016520C (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?LogAsimovReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUAsimovReportEntry@23@@Z @ 0x18016623C (-LogAsimovReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUAsimovReportEntry@23@@Z.c)
 *     ?LogAsimovReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKK@Z @ 0x180166398 (-LogAsimovReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKK@Z.c)
 *     ?LogAsimovReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x180166440 (-LogAsimovReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?LogAsimovReportThrottleOccurrence@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUThrottleOccurrenceKey@23@K@Z @ 0x180166494 (-LogAsimovReportThrottleOccurrence@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUThrottleOccurrenc.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180167E58 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x180169494 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@2@0@Z @ 0x180169960 (-erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18016A9A8 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diag_ea_18016A9A8.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  ULONGLONG TickCount64; // r13
  __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  int *v7; // r14
  bool v8; // r15
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  _QWORD *v14; // r12
  _QWORD *i; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  __int64 *v21; // rdi
  __int64 *v22; // rbx
  unsigned int v23; // r12d
  unsigned int v24; // r13d
  __int64 *v25; // rax
  __int64 *j; // rax
  __int64 *v27; // rdi
  __int64 *v28; // rbx
  __int64 *v29; // rax
  __int64 *k; // rax
  char v31[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+2Ch] [rbp-D4h]
  void *v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h]
  int v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h]
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::Diagnostics::UsageAnalyzer *v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  unsigned __int64 v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  char *v47; // [rsp+B0h] [rbp-50h]
  char *v48; // [rsp+B8h] [rbp-48h]
  __int64 *v49; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v50[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v51[32]; // [rsp+D0h] [rbp-30h] BYREF
  int v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F8h] [rbp-8h]
  __int64 v54; // [rsp+100h] [rbp+0h]
  _BYTE v55[32]; // [rsp+108h] [rbp+8h] BYREF
  int v56; // [rsp+128h] [rbp+28h]
  _BYTE v57[32]; // [rsp+130h] [rbp+30h] BYREF
  int v58; // [rsp+150h] [rbp+50h]
  int v59; // [rsp+154h] [rbp+54h]
  int v60; // [rsp+158h] [rbp+58h]
  __int64 v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]

  v43 = -2LL;
  v42 = this;
  v33 = 0;
  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 24);
  v44 = v3;
  v4 = *((_QWORD *)this + 43);
  v5 = ((TickCount64 - v4) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((TickCount64 - v4 - v5) >> 1)) >> 9;
  v45 = v6;
  v46 = 0xFFFFFFFFLL;
  if ( v6 > 0xFFFFFFFF )
    LODWORD(v6) = -1;
  v32 = v6;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (char *)this + 432,
    &v40);
  if ( v40 == *((_QWORD *)this + 55) )
  {
    std::_Xout_of_range("invalid unordered_map<K, T> key");
    __debugbreak();
  }
  v7 = (int *)(v40 + 32);
  v8 = v3 & 1;
  Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
    (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v40 + 32),
    v8,
    TickCount64);
  Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportStart(v32, *v7, v7[1]);
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *)v34);
  v47 = (char *)this + 496;
  v9 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  if ( v9 )
    std::_Throw_C_error(v9);
  if ( v34 != (void **)((char *)this + 576) )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::clear(v34);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Copy_tag>(
      v34,
      (_QWORD *)this + 72,
      v31[0],
      v10);
  }
  if ( v35 != (void **)((char *)this + 592) )
  {
    std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>>,0>>::clear(v35);
    std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::_Copy_tag>(
      v35,
      (_QWORD *)this + 74,
      v31[0],
      v11);
  }
  v12 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  if ( v12 )
    std::_Throw_C_error(v12);
  v48 = (char *)this + 352;
  v13 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  if ( v13 )
    std::_Throw_C_error(v13);
  v14 = (_QWORD *)*((_QWORD *)this + 55);
  for ( i = (_QWORD *)*v14; i != v14; i = (_QWORD *)*i )
  {
    Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
      (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(i + 4),
      v8,
      TickCount64);
    Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((__int64 *)v34, (__int64)(i + 2));
  }
  v16 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  if ( v16 )
    std::_Throw_C_error(v16);
  v21 = (__int64 *)v34[0];
  v22 = *(__int64 **)v34[0];
  while ( v22 != v21 )
  {
    std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::find(
      (__int64 *)v35,
      &v41,
      (size_t *)v22 + 4);
    if ( (void *)v41 == v35[0] )
    {
      v23 = *v7;
      v24 = v7[1];
      LOWORD(v32) = 1;
    }
    else
    {
      v36 = *(_QWORD *)(v41 + 64);
      v37 = *(_DWORD *)(v41 + 72);
      LOWORD(v32) = v37;
      v23 = HIDWORD(v36);
      v24 = v36;
    }
    std::vector<std::pair<std::string,unsigned long>>::vector<std::pair<std::string,unsigned long>>(&v38, v22 + 13);
    v33 |= 1u;
    v31[0] = 0;
    std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      v38,
      v39,
      (v39 - v38) / 40,
      (__int64)v31);
    std::string::string((__int64)v51);
    v52 = *((_DWORD *)v22 + 16);
    v53 = *((_DWORD *)v22 + 20);
    v54 = v22[9];
    std::string::string((__int64)v55);
    v56 = *(_DWORD *)(v38 + 32);
    std::string::string((__int64)v57);
    v58 = *(_DWORD *)(v38 + 72);
    v59 = *((_DWORD *)v22 + 21);
    v60 = (unsigned __int16)v32;
    v61 = v23;
    v62 = v24;
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportEntry((const struct Microsoft::Diagnostics::AsimovReportEntry *)v51);
    std::string::_Tidy_deallocate((__int64)v57);
    std::string::_Tidy_deallocate((__int64)v55);
    std::string::_Tidy_deallocate((__int64)v51);
    std::vector<std::pair<std::string,unsigned long>>::_Tidy((__int64)&v38);
    if ( !*((_BYTE *)v22 + 25) )
    {
      v25 = (__int64 *)v22[2];
      if ( *((_BYTE *)v25 + 25) )
      {
        for ( j = (__int64 *)v22[1]; !*((_BYTE *)j + 25) && v22 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v22 = j;
        v22 = j;
      }
      else
      {
        do
        {
          v22 = v25;
          v25 = (__int64 *)*v25;
        }
        while ( !*((_BYTE *)v25 + 25) );
      }
    }
  }
  v27 = (__int64 *)*((_QWORD *)v42 + 101);
  v28 = (__int64 *)*v27;
  while ( v28 != v27 )
  {
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportThrottleOccurrence(
      (const struct Microsoft::Diagnostics::ThrottleOccurrenceKey *)(v28 + 4),
      *((_DWORD *)v28 + 16));
    if ( !*((_BYTE *)v28 + 25) )
    {
      v29 = (__int64 *)v28[2];
      if ( *((_BYTE *)v29 + 25) )
      {
        for ( k = (__int64 *)v28[1]; !*((_BYTE *)k + 25) && v28 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v28 = k;
        v28 = k;
      }
      else
      {
        do
        {
          v28 = v29;
          v29 = (__int64 *)*v29;
        }
        while ( !*((_BYTE *)v29 + 25) );
      }
    }
  }
  Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportStop(v18, v17, v19, v20);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::erase(
    (__int64 ***)v35,
    &v49,
    *(__int64 **)v35[0],
    (__int64 *)v35[0]);
  std::_Deallocate((char *)v35[0], 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::erase(
    v34,
    v50,
    *(_QWORD *)v34[0],
    v34[0]);
  std::_Deallocate((char *)v34[0], 1uLL, 0x80uLL);
}
