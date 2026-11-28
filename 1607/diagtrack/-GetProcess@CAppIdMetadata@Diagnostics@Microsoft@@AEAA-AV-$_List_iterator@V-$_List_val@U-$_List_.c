/*
 * XREFs of ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860
 * Callers:
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180020480 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002AAE0 (-GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800B3890 (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 * Callees:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x18001CC84 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CF00 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Buynode@AEBUProcessKey@@@?$_List_buy@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@PEAU21@0AEBUProcessKey@@@Z @ 0x180020AF0 (--$_Buynode@AEBUProcessKey@@@-$_List_buy@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180045B04 (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180045B40 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180045BDC (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x18007DD20 (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800B2128 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 *     ?erase@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800B3E48 (-erase@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetProcess(_QWORD *a1, __int64 *a2, unsigned __int8 *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *v9; // rdx
  __int64 v10; // r9
  __int64 *v11; // r10
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 **v17; // rbx
  _QWORD **v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 CacheEntry; // rax
  __int64 v25; // rdx
  __int64 v26; // rdi
  __int64 v27; // rcx
  char v28; // cl
  _QWORD **v29; // r12
  _QWORD *v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v33[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v34[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  char v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  _WORD v40[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  __int16 v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  __int16 v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 v49; // [rsp+100h] [rbp+0h]

  v39 = -2LL;
  v6 = a1[43];
  v32 = v6;
  v7 = (0x100000001B3LL
      * (a3[3] ^ (0x100000001B3LL
                * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) & a1[48];
  v8 = a1[45];
  v9 = *(__int64 **)(v8 + 16 * v7);
  v10 = 16 * v7 + 8;
  v11 = v9;
  while ( 1 )
  {
    if ( v11 == (__int64 *)v6 )
      v12 = v6;
    else
      v12 = **(_QWORD **)(v10 + v8);
    if ( v9 == (__int64 *)v12 )
      goto LABEL_31;
    if ( *((_DWORD *)v9 + 4) == *(_DWORD *)a3 )
      break;
    v9 = (__int64 *)*v9;
  }
  v13 = v9;
  while ( 1 )
  {
    v14 = v11 == (__int64 *)v6 ? v6 : **(_QWORD **)(v10 + v8);
    if ( v9 == (__int64 *)v14 || *(_DWORD *)a3 != *((_DWORD *)v9 + 4) )
      break;
    v9 = (__int64 *)*v9;
  }
  if ( v13 == v9 )
  {
LABEL_31:
    v9 = (__int64 *)v6;
    v13 = (__int64 *)v6;
    goto LABEL_32;
  }
  while ( 1 )
  {
    v15 = *((_QWORD *)a3 + 1);
    if ( v15 )
    {
      if ( v15 != v13[5] && v15 != v13[6] )
        goto LABEL_49;
      if ( !*((_BYTE *)v13 + 88) )
        break;
    }
    if ( v6 == a1[43]
      || ((v28 = *(_BYTE *)(v6 + 88)) != 0 || !*((_BYTE *)v13 + 88))
      && (v28 != *((_BYTE *)v13 + 88) || *(_QWORD *)(v6 + 40) <= (unsigned __int64)v13[5]) )
    {
      v6 = (__int64)v13;
      v32 = (__int64)v13;
    }
LABEL_49:
    v13 = (__int64 *)*v13;
LABEL_32:
    if ( v13 == v9 )
      goto LABEL_17;
  }
  v6 = (__int64)v13;
  v32 = (__int64)v13;
LABEL_17:
  if ( v6 == a1[43] )
    goto LABEL_25;
  if ( !*(_BYTE *)(v6 + 88) )
    goto LABEL_19;
  v29 = (_QWORD **)(a1 + 50);
  v30 = (_QWORD *)a1[50];
  v31 = (_QWORD *)*v30;
  while ( v31 != *v29 )
  {
    if ( v31[2] == v6 )
    {
      if ( v31 + 2 == &v32 )
      {
        v30 = v31;
        v31 = (_QWORD *)*v31;
        continue;
      }
      v31 = (_QWORD *)std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
                        a1 + 50,
                        v33,
                        v31);
    }
    v31 = (_QWORD *)*v31;
  }
  if ( v30 != *v29 )
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
      a1 + 50,
      v33,
      v30);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>> const &>(
    a1 + 50,
    **v29,
    &v32);
  v6 = v32;
LABEL_19:
  if ( v6 != a1[43] )
  {
    *a2 = v6;
    return a2;
  }
LABEL_25:
  v17 = (__int64 **)(a1 + 52);
  v18 = (_QWORD **)a1[52];
  while ( 1 )
  {
    v18 = (_QWORD **)*v18;
    if ( v18 == (_QWORD **)a1[52] )
      break;
    if ( *((_DWORD *)v18 + 4) == *(_DWORD *)a3 && v18[3] == *((_QWORD **)a3 + 1) )
    {
      *v18[1] = *v18;
      (*v18)[1] = v18[1];
      --a1[53];
      std::_Deallocate(v18, 1uLL, 0x20uLL);
      v19 = **v17;
      v21 = std::_List_buy<ProcessKey>::_Buynode<ProcessKey const &>(v20, v19, *(_QWORD *)(v19 + 8), a3);
      v22 = a1[53];
      if ( v22 == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      a1[53] = v22 + 1;
      *(_QWORD *)(v19 + 8) = v21;
      **(_QWORD **)(v21 + 8) = v21;
      *a2 = a1[43];
      return a2;
    }
  }
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v38 = 0;
  v42 = 7LL;
  v41 = 0LL;
  v40[0] = 0;
  v45 = 7LL;
  v44 = 0LL;
  v43 = 0;
  v48 = 7LL;
  v47 = 0LL;
  v46 = 0;
  v49 = 0LL;
  if ( Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
         (DWORD *)a3,
         (struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v34,
         (struct Microsoft::Diagnostics::CAppIdKey *)v40) )
  {
    CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(a1 + 24, v33, v40);
    Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
      &v35,
      CacheEntry);
    Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(v33);
    *a2 = *Microsoft::Diagnostics::CAppIdMetadata::AddProcess((__int64)a1, v33, (__int64)v34);
  }
  else
  {
    v26 = **v17;
    v27 = std::_List_buy<ProcessKey>::_Buynode<ProcessKey const &>(v23, v26, *(_QWORD *)(v26 + 8), a3);
    if ( a1[53] == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    ++a1[53];
    *(_QWORD *)(v26 + 8) = v27;
    **(_QWORD **)(v27 + 8) = v27;
    if ( a1[53] > 0x20uLL )
      std::list<ProcessKey>::erase(a1 + 52, v33);
    *a2 = a1[43];
  }
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v40, v25);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(&v35);
  return a2;
}
