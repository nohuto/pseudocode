/*
 * XREFs of ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800B2530
 * Callers:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x1800B27C8 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800B3FB0 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800B40B8 (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x1800B4170 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@@Z @ 0x1800B44CC (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800B4598 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0A94 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0DD0 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B0E34 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800B0FE4 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1418 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800B150C (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800B41FC (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x1800B4E0C (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800B6564 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x1800BD0CC (--$_Buynode@AEBU_GUID@@@-$_List_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_List_nod.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetProcess(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 **v6; // rdi
  __int64 **v7; // rax
  __int64 *i; // r8
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *CacheEntry; // rax
  __int64 v19[3]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v20[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+68h] [rbp-A0h] BYREF
  int v22; // [rsp+78h] [rbp-90h]
  __int16 v23; // [rsp+80h] [rbp-88h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  char v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  _WORD v30[8]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int16 v32; // [rsp+E8h] [rbp-20h]
  __m128i v33; // [rsp+F8h] [rbp-10h]
  __int16 v34; // [rsp+108h] [rbp+0h]
  __m128i v35; // [rsp+118h] [rbp+10h]
  __int64 v36; // [rsp+128h] [rbp+20h]

  v19[2] = -2LL;
  Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)a1, (__int64)v19, a3);
  if ( v19[0] == a1[39] )
  {
    v6 = (__int64 **)(a1 + 48);
    v7 = (__int64 **)a1[48];
    for ( i = *v7; i != (__int64 *)v7; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD *)(a3 + 8) )
      {
        std::list<ProcessKey>::erase(a1 + 48, v19);
        v9 = **v6;
        v11 = std::_List_buy<_GUID>::_Buynode<_GUID const &>(v10, v9, *(_QWORD *)(v9 + 8), a3);
        v12 = a1[49];
        if ( v12 == 0x7FFFFFFFFFFFFFELL )
          std::_Xlength_error("list<T> too long");
        a1[49] = v12 + 1;
        *(_QWORD *)(v9 + 8) = v11;
        **(_QWORD **)(v11 + 8) = v11;
        *a2 = a1[39];
        return a2;
      }
    }
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    v22 = 0;
    v24 = 0LL;
    v25 = 7LL;
    v23 = 0;
    v26 = 0LL;
    v27 = 0;
    v28 = 0LL;
    v29 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30[0] = 0;
    v33 = si128;
    v32 = 0;
    v35 = si128;
    v34 = 0;
    v36 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (const struct ProcessKey *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v20,
           (struct Microsoft::Diagnostics::AppIdKey *)v30) )
    {
      CacheEntry = (_QWORD *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 20, v19, v30);
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
        &v21,
        CacheEntry);
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v19);
      *a2 = *Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)a1, v19, (int *)v20);
    }
    else
    {
      v14 = **v6;
      v15 = std::_List_buy<_GUID>::_Buynode<_GUID const &>(v13, v14, *(_QWORD *)(v14 + 8), a3);
      v16 = a1[49];
      if ( v16 == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      a1[49] = v16 + 1;
      *(_QWORD *)(v14 + 8) = v15;
      **(_QWORD **)(v15 + 8) = v15;
      if ( a1[49] > 0x20uLL )
        std::list<ProcessKey>::erase(a1 + 48, v19);
      *a2 = a1[39];
    }
    Microsoft::Diagnostics::AppIdKey::~AppIdKey((Microsoft::Diagnostics::AppIdKey *)v30);
    Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v20);
  }
  else
  {
    *a2 = v19[0];
  }
  return a2;
}
