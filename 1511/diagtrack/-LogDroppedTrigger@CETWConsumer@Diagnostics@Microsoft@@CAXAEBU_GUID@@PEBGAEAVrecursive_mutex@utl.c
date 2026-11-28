/*
 * XREFs of ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C
 * Callers:
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x18007BBCC (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18003115C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@@Z @ 0x180047100 (--$_Insert@AEAU-$pair@$$CBU_GUID@@K@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simpl.c)
 *     ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x18004727C (--$_Buynode@AEBU_GUID@@H@-$_List_buy@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x18006A7EC (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mi.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x18006FF84 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800827D0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800827D0.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(
        _OWORD *a1,
        void *a2,
        _RTL_CRITICAL_SECTION *a3,
        _QWORD *a4,
        __int64 **a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // r12
  void *v16; // r14
  _QWORD *v17; // rax
  __int64 v18; // rax
  void *v19; // rax
  _QWORD *v20; // rax
  char *v21; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  void *v26[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28[4]; // [rsp+88h] [rbp-80h] BYREF
  int v29[8]; // [rsp+A8h] [rbp-60h] BYREF
  void *Src[4]; // [rsp+C8h] [rbp-40h] BYREF
  void *v31[4]; // [rsp+E8h] [rbp-20h] BYREF
  void *v32[4]; // [rsp+108h] [rbp+0h] BYREF
  void *v33; // [rsp+128h] [rbp+20h] BYREF
  void *v34; // [rsp+130h] [rbp+28h] BYREF
  int v35[12]; // [rsp+1A8h] [rbp+A0h] BYREF

  v25 = -2LL;
  v23 = a3;
  EnterCriticalSection(a3);
  LOBYTE(v24) = 1;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  v8 = **a5;
  v10 = std::_List_buy<std::pair<_GUID const,unsigned long>>::_Buynode<_GUID const &,int>(
          v9,
          v8,
          *(_QWORD *)(v8 + 8),
          a1,
          &SystemTimeAsFileTime);
  v11 = a5[1];
  if ( v11 == (__int64 *)0x666666666666665LL )
    JsonThrowLengthError("list<T> too long");
  a5[1] = (__int64 *)((char *)v11 + 1);
  *(_QWORD *)(v8 + 8) = v10;
  **(_QWORD **)(v10 + 8) = v10;
  v12 = std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert<std::pair<_GUID const,unsigned long> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned long>>>>>(
          (__int64)a5,
          (__int64)v28,
          (_QWORD *)(**a5 + 16),
          (_QWORD **)**a5);
  ++*(_DWORD *)(*(_QWORD *)v12 + 32LL);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(unsigned __int64 *)&SystemTimeAsFileTime > *a4 )
  {
    *a4 = *(_QWORD *)&SystemTimeAsFileTime + 18000000000LL;
    v27 = 7LL;
    v26[2] = 0LL;
    LOWORD(v26[0]) = 0;
    v13 = *a5;
    v14 = **a5;
    v15 = -1LL;
    while ( (__int64 *)v14 != v13 )
    {
      v16 = std::to_wstring(v31, *(_DWORD *)(v14 + 32));
      v17 = Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)(v14 + 16), 1);
      v18 = std::operator+<unsigned short>((__int64)v32, v17, L":");
      v19 = (void *)std::operator+<unsigned short>(v28, v18, v16);
      v20 = (_QWORD *)std::operator+<unsigned short>((__int64)v29, v19, L"|");
      std::wstring::append(v26, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy((void **)v29, 1, 0LL);
      std::wstring::_Tidy((void **)v28, 1, 0LL);
      std::wstring::_Tidy(v32, 1, 0LL);
      std::wstring::_Tidy(Src, 1, 0LL);
      std::wstring::_Tidy(v31, 1, 0LL);
      v14 = *(_QWORD *)v14;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v33,
      a2,
      0x400000000000LL,
      0,
      0,
      2,
      *(_QWORD *)&SystemTimeAsFileTime);
    v21 = (char *)v26;
    if ( v27 >= 8 )
      v21 = (char *)v26[0];
    v28[0] = (__int64)L"producerMap";
    v28[1] = 11LL;
    do
      ++v15;
    while ( *(_WORD *)&v21[2 * v15] );
    JsonBuilder::AddValue(&v34, v29, 0, (__int64)v35, (char **)v28, 0xF7u, 2 * v15, v21);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v33,
      1);
    std::list<std::pair<_GUID const,unsigned long>>::clear((__int64)a5);
    std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Init(
      (__int64)a5,
      8LL);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v33);
    std::wstring::_Tidy(v26, 1, 0LL);
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v23);
}
