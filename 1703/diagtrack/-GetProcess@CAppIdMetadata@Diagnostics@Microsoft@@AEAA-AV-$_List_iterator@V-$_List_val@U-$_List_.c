/*
 * XREFs of ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040
 * Callers:
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180032C6C (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QuerySidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@@Z @ 0x180033FD8 (-QuerySidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x180034090 (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ?QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180034138 (-QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041130 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x1800117C8 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180011E4C (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180011E80 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180011F80 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180014504 (-erase@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180032D2C (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x180034A0C (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ??$_Buynode@AEBUProcessKey@@@?$_List_buy@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@PEAU21@0AEBUProcessKey@@@Z @ 0x180034A58 (--$_Buynode@AEBUProcessKey@@@-$_List_buy@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18006AB0C (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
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
  __int64 *v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *CacheEntry; // rax
  __int64 v25; // rdi
  __int64 v26; // rcx
  char v27; // cl
  __int64 **v28; // r12
  __int64 *v29; // rdi
  __int64 *v30; // rax
  __int64 v31; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v32[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v33[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+70h] [rbp-90h]
  __int16 v36[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  char v40; // [rsp+A0h] [rbp-60h]
  _WORD v41[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int16 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int16 v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int64 v50; // [rsp+110h] [rbp+10h]

  v32[2] = -2LL;
  v6 = a1[35];
  v31 = v6;
  v7 = (0x100000001B3LL
      * (a3[3] ^ (0x100000001B3LL
                * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) & a1[40];
  v8 = a1[37];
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
      goto LABEL_29;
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
LABEL_29:
    v9 = (__int64 *)v6;
    v13 = (__int64 *)v6;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v15 = *((_QWORD *)a3 + 1);
    if ( v15 )
    {
      if ( v15 != v13[5] && v15 != v13[6] )
        goto LABEL_42;
      if ( !*((_BYTE *)v13 + 120) )
        break;
    }
    if ( v6 == a1[35]
      || ((v27 = *(_BYTE *)(v6 + 120)) != 0 || !*((_BYTE *)v13 + 120))
      && (v27 != *((_BYTE *)v13 + 120) || *(_QWORD *)(v6 + 40) <= (unsigned __int64)v13[5]) )
    {
      v6 = (__int64)v13;
      v31 = (__int64)v13;
    }
LABEL_42:
    v13 = (__int64 *)*v13;
LABEL_30:
    if ( v13 == v9 )
      goto LABEL_17;
  }
  v6 = (__int64)v13;
  v31 = (__int64)v13;
LABEL_17:
  if ( v6 == a1[35] )
    goto LABEL_23;
  if ( !*(_BYTE *)(v6 + 120) )
    goto LABEL_19;
  v28 = (__int64 **)(a1 + 42);
  v29 = (__int64 *)a1[42];
  v30 = (__int64 *)*v29;
  while ( v30 != *v28 )
  {
    if ( v30[2] == v6 )
    {
      if ( v30 + 2 == &v31 )
      {
        v29 = v30;
        v30 = (__int64 *)*v30;
        continue;
      }
      v30 = std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
              (__int64)(a1 + 42),
              v32,
              v30);
    }
    v30 = (__int64 *)*v30;
  }
  if ( v29 != *v28 )
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
      (__int64)(a1 + 42),
      v32,
      v29);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>> const &>(
    a1 + 42,
    **v28,
    &v31);
  v6 = v31;
LABEL_19:
  if ( v6 != a1[35] )
  {
    *a2 = v6;
    return a2;
  }
LABEL_23:
  v17 = (__int64 **)(a1 + 44);
  v18 = (__int64 *)a1[44];
  while ( 1 )
  {
    v18 = (__int64 *)*v18;
    if ( v18 == (__int64 *)a1[44] )
      break;
    if ( *((_DWORD *)v18 + 4) == *(_DWORD *)a3 && v18[3] == *((_QWORD *)a3 + 1) )
    {
      std::list<ProcessKey>::erase(a1 + 44, v32);
      v19 = **v17;
      v21 = std::_List_buy<ProcessKey>::_Buynode<ProcessKey const &>(v20, v19, *(_QWORD *)(v19 + 8), a3);
      v22 = a1[45];
      if ( v22 == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      a1[45] = v22 + 1;
      *(_QWORD *)(v19 + 8) = v21;
      **(_QWORD **)(v21 + 8) = v21;
      *a2 = a1[35];
      return a2;
    }
  }
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v35 = 0;
  v37 = 0LL;
  v38 = 7LL;
  v36[0] = 0;
  v39 = 0LL;
  v40 = 0;
  v42 = 0LL;
  v43 = 7LL;
  v41[0] = 0;
  v45 = 0LL;
  v46 = 7LL;
  v44 = 0;
  v48 = 0LL;
  v49 = 7LL;
  v47 = 0;
  v50 = 0LL;
  if ( Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
         (DWORD *)a3,
         (struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v33,
         (struct Microsoft::Diagnostics::CAppIdKey *)v41) )
  {
    CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(a1 + 16, v32, (__int64)v41);
    Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
      (__int64 *)&v34,
      CacheEntry);
    Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(v32);
    *a2 = *Microsoft::Diagnostics::CAppIdMetadata::AddProcess((__int64)a1, v32, (__int64)v33);
  }
  else
  {
    v25 = **v17;
    v26 = std::_List_buy<ProcessKey>::_Buynode<ProcessKey const &>(v23, v25, *(_QWORD *)(v25 + 8), a3);
    if ( a1[45] == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    ++a1[45];
    *(_QWORD *)(v25 + 8) = v26;
    **(_QWORD **)(v26 + 8) = v26;
    if ( a1[45] > 0x20uLL )
      std::list<ProcessKey>::erase(a1 + 44, v32);
    *a2 = a1[35];
  }
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v41);
  std::wstring::_Tidy_deallocate_only(v36);
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)&v34);
  return a2;
}
