/*
 * XREFs of ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980
 * Callers:
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180034000 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005D7CC (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 *     ?QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18007C410 (-QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800DD5DC (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z @ 0x1801077FC (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18000E650 (-erase@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180020C14 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077E58 (--1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180077E84 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077F80 (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007826C (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x18007D21C (-push_front@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800DD0E4 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetProcess(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int64 **v6; // r8
  __int64 **v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 **v13; // r10
  __int64 v14; // r11
  __int64 **v15; // rax
  __int64 *i; // rax
  __int64 **v17; // rdx
  __int64 v18; // rdx
  char v19; // dl
  _QWORD *v20; // r15
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  void *v23; // rcx
  __int64 *v24; // rcx
  __int64 j; // r8
  __int64 ***CacheEntry; // rax
  __int64 **v28[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v29[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+70h] [rbp-90h]
  __int16 v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  char v36; // [rsp+A0h] [rbp-60h]
  _WORD v37[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int16 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int16 v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h]

  v28[2] = (__int64 **)-2LL;
  v6 = *(__int64 ***)(a1 + 208);
  v7 = v6;
  v28[0] = v6;
  v8 = *(_QWORD *)(a1 + 248);
  v9 = v8 & (((0x100000001B3LL
             * (a3[3] ^ (0x100000001B3LL
                       * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) >> 32) ^ (0x100000001B3LL * (a3[3] ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))));
  if ( *(_QWORD *)(a1 + 256) <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = *(_QWORD *)(a1 + 224);
  v11 = *(_QWORD *)(v10 + 16 * v9);
  v12 = 2 * v9;
  v13 = (__int64 **)v11;
  v14 = v10 + 8 * v12;
  while ( 1 )
  {
    v15 = v13 == v6 ? v6 : **(__int64 ****)(v14 + 8);
    if ( (__int64 **)v11 == v15 )
      break;
    if ( *(_DWORD *)(v11 + 16) == *(_DWORD *)a3 )
    {
      i = (__int64 *)v11;
      while ( 1 )
      {
        v17 = v13 == v6 ? v6 : **(__int64 ****)(v14 + 8);
        if ( (__int64 **)v11 == v17 || *(_DWORD *)a3 != *(_DWORD *)(v11 + 16) )
          break;
        v11 = *(_QWORD *)v11;
      }
      if ( i != (__int64 *)v11 )
        goto LABEL_20;
      break;
    }
    v11 = *(_QWORD *)v11;
  }
  v11 = (__int64)v6;
  for ( i = (__int64 *)v6; i != (__int64 *)v11; i = (__int64 *)*i )
  {
LABEL_20:
    v18 = *((_QWORD *)a3 + 1);
    if ( v18 )
    {
      if ( v18 != i[5] && v18 != i[6] )
        continue;
      if ( !*((_BYTE *)i + 120) )
      {
        v7 = (__int64 **)i;
        v28[0] = (__int64 **)i;
        break;
      }
    }
    if ( v7 != v6 )
    {
      v19 = *((_BYTE *)v7 + 120);
      if ( !v19 )
      {
        if ( *((_BYTE *)i + 120) )
          continue;
      }
      if ( v19 == *((_BYTE *)i + 120) && (unsigned __int64)v7[5] > i[5] )
        continue;
    }
    v7 = (__int64 **)i;
    v28[0] = (__int64 **)i;
  }
  if ( v7 != v6 && *((_BYTE *)v7 + 120) )
  {
    v20 = *(_QWORD **)(a1 + 272);
    v21 = (_QWORD *)*v20;
    while ( v21 != v20 )
    {
      if ( (__int64 **)v21[2] == v7 )
      {
        v22 = (_QWORD *)v21[1];
        v23 = v21;
        v21 = (_QWORD *)*v21;
        *v22 = v21;
        v21[1] = v22;
        operator delete(v23);
        --*(_QWORD *)(a1 + 280);
      }
      else
      {
        v21 = (_QWORD *)*v21;
      }
    }
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 272,
      **(_QWORD **)(a1 + 272),
      v28);
  }
  if ( v7 == *(__int64 ***)(a1 + 208) )
  {
    v24 = *(__int64 **)(a1 + 288);
    for ( j = *v24; (__int64 *)j != v24; j = *(_QWORD *)j )
    {
      if ( *(_DWORD *)(j + 16) == *(_DWORD *)a3 && *(_QWORD *)(j + 24) == *((_QWORD *)a3 + 1) )
      {
        std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::erase(
          (__int64 **)(a1 + 288),
          v28,
          (__int64 *)j);
        std::list<ProcessKey>::push_front(a1 + 288, a3);
        *a2 = *(_QWORD *)(a1 + 208);
        return a2;
      }
    }
    memset(v29, 0, sizeof(v29));
    v30 = 0LL;
    v31 = 0;
    v34 = 7LL;
    v33 = 0LL;
    v32 = 0;
    v35 = 0LL;
    v36 = 0;
    v39 = 7LL;
    v38 = 0LL;
    v37[0] = 0;
    v42 = 7LL;
    v41 = 0LL;
    v40 = 0;
    v45 = 7LL;
    v44 = 0LL;
    v43 = 0;
    v46 = 0LL;
    if ( Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
           (DWORD *)a3,
           (struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v29,
           (struct Microsoft::Diagnostics::CAppIdKey *)v37) )
    {
      CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry((__int64 **)(a1 + 64), v28, (__int64)v37);
      Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
        &v30,
        CacheEntry);
      Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(v28);
      *a2 = *Microsoft::Diagnostics::CAppIdMetadata::AddProcess(a1, v28, (int *)v29);
    }
    else
    {
      std::list<ProcessKey>::push_front(a1 + 288, a3);
      if ( *(_QWORD *)(a1 + 296) > 0x20uLL )
        std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::erase(
          (__int64 **)(a1 + 288),
          v28,
          *(__int64 **)(*(_QWORD *)(a1 + 288) + 8LL));
      *a2 = *(_QWORD *)(a1 + 208);
    }
    Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v37);
    Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v29);
  }
  else
  {
    *a2 = v7;
  }
  return a2;
}
