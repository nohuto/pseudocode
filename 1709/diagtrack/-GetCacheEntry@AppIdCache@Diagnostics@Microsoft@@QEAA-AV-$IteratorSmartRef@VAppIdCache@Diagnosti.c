/*
 * XREFs of ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800B6564
 * Callers:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800B2530 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800B2858 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B3D64 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B3E48 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0A70 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1418 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800B5028 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800B6088 (-IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??$_Buynode@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800B6154 (--$_Buynode@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$p.c)
 *     ??$_Insert@AEAU?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800B61E4 (--$_Insert@AEAU-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-$_List_un.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1800B63E0 (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1800B6858 (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ?erase@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800B69D8 (-erase@-$list@PEBVITriggerDef@Diagnostics@Microsoft@@V-$allocator@PEBVITriggerDef@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::AppIdCache::GetCacheEntry(_QWORD *a1, __int64 *a2, __int64 a3)
{
  const unsigned __int8 *v6; // rcx
  __int64 v7; // r12
  __int64 v8; // rdx
  const unsigned __int8 *v9; // rcx
  const unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // rdi
  __int64 i; // rbx
  char v15; // al
  int v16; // ecx
  int v17; // ecx
  _QWORD **v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rax
  _QWORD *j; // r8
  __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  char v28[16]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int16 v30[8]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v31; // [rsp+80h] [rbp-80h]
  __int16 v32[8]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  char v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v40[136]; // [rsp+E8h] [rbp-18h] BYREF

  v27[2] = -2LL;
  v27[3] = a2;
  v6 = (const unsigned __int8 *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v6 = *(const unsigned __int8 **)a3;
  v7 = std::_Hash_bytes(v6, 2LL * *(_QWORD *)(a3 + 16));
  v8 = *(_QWORD *)(a3 + 48);
  if ( v8 )
  {
    v9 = (const unsigned __int8 *)(a3 + 32);
    if ( *(_QWORD *)(a3 + 56) >= 8uLL )
      v9 = *(const unsigned __int8 **)v9;
    std::_Hash_bytes(v9, 2 * v8);
    v10 = (const unsigned __int8 *)(a3 + 64);
    if ( *(_QWORD *)(a3 + 88) >= 8uLL )
      v10 = *(const unsigned __int8 **)v10;
    v11 = std::_Hash_bytes(v10, 2LL * *(_QWORD *)(a3 + 80));
    v7 = v11 + v12;
  }
  v26 = v7;
  v13 = a1[1];
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    a1,
    v27,
    &v26);
  for ( i = v27[0]; i != v27[1]; i = *(_QWORD *)i )
  {
    if ( Microsoft::Diagnostics::AppIdKey::IsEquivalent(
           (Microsoft::Diagnostics::AppIdKey *)a3,
           (const struct Microsoft::Diagnostics::AppIdKey *)(i + 24)) )
    {
      v13 = i;
      v15 = 0;
      if ( !*(_DWORD *)(i + 120) )
      {
        v16 = *(_DWORD *)(a3 + 96);
        if ( v16 )
        {
          *(_DWORD *)(i + 120) = v16;
          v15 = 1;
        }
      }
      if ( !*(_DWORD *)(i + 124) )
      {
        v17 = *(_DWORD *)(a3 + 100);
        if ( v17 )
        {
          *(_DWORD *)(i + 124) = v17;
          v15 = 1;
        }
      }
      if ( v15 )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(i + 128));
        *(_BYTE *)(i + 152) = 0;
      }
      break;
    }
  }
  if ( v13 == a1[1] )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v28 = 0;
    v31 = si128;
    v30[0] = 0;
    v33 = si128;
    v32[0] = 0;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0;
    std::wstring::operator=(v28, (unsigned __int64 *)a3);
    std::wstring::operator=((char *)v30, (unsigned __int64 *)(a3 + 32));
    std::wstring::operator=((char *)v32, (unsigned __int64 *)(a3 + 64));
    v34 = *(_QWORD *)(a3 + 96);
    v39 = v7;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry((__int64)v40, (__int64)v28);
    v18 = (_QWORD **)a1[1];
    v19 = (__int64)*v18;
    v21 = std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
            v20,
            *v18,
            (_QWORD *)(*v18)[1],
            (__int64)&v39);
    v22 = a1[2];
    if ( v22 == 0x199999999999998LL )
      std::_Xlength_error("list<T> too long");
    a1[2] = v22 + 1;
    *(_QWORD *)(v19 + 8) = v21;
    *(_QWORD *)v21[1] = v21;
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::_Insert<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
      (__int64)a1,
      (__int64)v27,
      (const unsigned __int8 *)(*(_QWORD *)a1[1] + 16LL),
      *(_QWORD ***)a1[1]);
    v13 = v27[0];
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v40);
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v28);
  }
  else if ( !*(_QWORD *)(v13 + 144) )
  {
    v23 = (_QWORD *)a1[8];
    for ( j = (_QWORD *)*v23; j != v23; j = (_QWORD *)*j )
    {
      if ( j[2] == v13 )
      {
        std::list<Microsoft::Diagnostics::ITriggerDef const *>::erase(a1 + 8, &v26, j);
        break;
      }
    }
  }
  ++*(_QWORD *)(v13 + 144);
  *a2 = 0LL;
  a2[1] = 0LL;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a2);
  *a2 = (__int64)a1;
  a2[1] = v13;
  return a2;
}
