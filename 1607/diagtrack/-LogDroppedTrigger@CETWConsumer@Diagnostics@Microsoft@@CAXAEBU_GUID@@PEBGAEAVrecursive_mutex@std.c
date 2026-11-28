/*
 * XREFs of ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@6@@Z @ 0x1800FD668
 * Callers:
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800FD560 (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800FD5E4 (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180003A04 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180089568 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180089568.c)
 *     ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x1800FC0D0 (--$_Buynode@AEBU_GUID@@H@-$_List_buy@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@@Z @ 0x1800FC224 (--$_Insert@AEAU-$pair@$$CBU_GUID@@K@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simpl.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x1800FED58 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(
        _OWORD *a1,
        __int64 a2,
        struct _Mtx_internal_imp_t *a3,
        _QWORD *a4,
        __int64 a5)
{
  unsigned int v7; // eax
  char ***v8; // r15
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  char **v12; // rbx
  char **v13; // rdi
  __int64 v14; // r12
  _QWORD *v15; // r14
  __int64 *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  char *Src; // rax
  bool v21; // r8
  __int64 v22; // rdx
  __int64 v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct _Mtx_internal_imp_t *v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  void *v28[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+A8h] [rbp-60h]
  int v30[8]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v31[4]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v32[4]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v33[5]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v34[8]; // [rsp+138h] [rbp+30h] BYREF
  void *v35; // [rsp+140h] [rbp+38h] BYREF
  int v36[14]; // [rsp+1E0h] [rbp+D8h] BYREF

  v26 = -2LL;
  v23[0] = a2;
  v24 = a3;
  v7 = _Mtx_lock(a3);
  std::_Check_C_return(v7);
  LOBYTE(v25) = 1;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  v8 = (char ***)(a5 + 8);
  v9 = **(_QWORD ***)(a5 + 8);
  v11 = std::_List_buy<std::pair<_GUID const,unsigned long>>::_Buynode<_GUID const &,int>(
          v10,
          v9,
          v9[1],
          a1,
          &SystemTimeAsFileTime);
  if ( *(_QWORD *)(a5 + 16) == 0x666666666666665LL )
    std::_Xlength_error("list<T> too long");
  ++*(_QWORD *)(a5 + 16);
  v9[1] = v11;
  *(_QWORD *)v11[1] = v11;
  std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert<std::pair<_GUID const,unsigned long> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned long>>>>>(
    (_QWORD *)a5,
    (__int64)&SystemTimeAsFileTime,
    (const struct _GUID *)**v8 + 1,
    **v8);
  ++*(_DWORD *)(*(_QWORD *)&SystemTimeAsFileTime + 32LL);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(unsigned __int64 *)&SystemTimeAsFileTime > *a4 )
  {
    *a4 = *(_QWORD *)&SystemTimeAsFileTime + 18000000000LL;
    v29 = 7LL;
    v28[2] = 0LL;
    LOWORD(v28[0]) = 0;
    v12 = *v8;
    v13 = *v8;
    v14 = -1LL;
    while ( 1 )
    {
      v12 = (char **)*v12;
      if ( v12 == v13 )
        break;
      v15 = std::to_wstring(v33);
      v16 = Microsoft::Diagnostics::Utils::StringFromGUID(v32, (__int64)(v12 + 2), 1);
      v17 = (_QWORD *)std::operator+<unsigned short>((__int64)v31, v16, (char *)L":");
      v18 = std::operator+<unsigned short>(&SystemTimeAsFileTime, v17, v15);
      v19 = (_QWORD *)std::operator+<unsigned short>((__int64)v30, v18, (char *)L"|");
      std::wstring::append(v28, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy(v30, 1, 0LL);
      std::wstring::_Tidy(&SystemTimeAsFileTime, 1, 0LL);
      std::wstring::_Tidy(v31, 1, 0LL);
      std::wstring::_Tidy(v32, 1, 0LL);
      std::wstring::_Tidy(v33, 1, 0LL);
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)v34,
      v23[0],
      0x400000000000LL,
      0,
      0,
      0,
      *(_QWORD *)&SystemTimeAsFileTime);
    Src = (char *)v28;
    if ( v29 >= 8 )
      Src = (char *)v28[0];
    v23[0] = (__int64)L"producerMap";
    v23[1] = 11LL;
    do
      ++v14;
    while ( *(_WORD *)&Src[2 * v14] );
    JsonBuilder::AddValue(&v35, v30, 0, (__int64)v36, (char **)v23, 0xF5u, 2 * v14, Src);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v34,
      1);
    std::list<std::pair<_GUID const,unsigned long>>::clear(a5 + 8);
    std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
      (_QWORD *)a5,
      8LL,
      v21);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
      (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v34,
      v22);
    std::wstring::_Tidy(v28, 1, 0LL);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v24);
}
