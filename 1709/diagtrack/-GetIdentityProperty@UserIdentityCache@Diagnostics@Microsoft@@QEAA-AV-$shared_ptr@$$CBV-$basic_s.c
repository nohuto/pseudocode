/*
 * XREFs of ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@1@Z @ 0x180181EA0
 * Callers:
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@@Z @ 0x18012A4A0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StorageBufferTypeToVortexEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AW4VortexEndpointType@23@W4StorageBufferType@@@Z @ 0x180059D7C (-StorageBufferTypeToVortexEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AW4VortexEndp.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801815B0 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1801815B0.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180181670 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_180181670.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180181730 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_180181730.c)
 *     ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180181B7C (-CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@.c)
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@1@Z @ 0x180182458 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        char *a4,
        char a5,
        __int64 *a6)
{
  __int64 v7; // rsi
  char v10; // al
  _QWORD *v11; // r15
  __int64 v12; // rdx
  unsigned __int16 *v13; // r8
  __int64 *v14; // rcx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 *v19; // rax
  int v20; // eax
  char v22; // [rsp+30h] [rbp-B9h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-B5h] BYREF
  int v24; // [rsp+38h] [rbp-B1h] BYREF
  int v25; // [rsp+3Ch] [rbp-ADh]
  __int64 v26; // [rsp+40h] [rbp-A9h] BYREF
  std::_Ref_count_base *v27; // [rsp+48h] [rbp-A1h]
  _Mtx_t v28; // [rsp+50h] [rbp-99h] BYREF
  char v29; // [rsp+58h] [rbp-91h]
  __int64 v30; // [rsp+60h] [rbp-89h]
  __int64 *v31; // [rsp+68h] [rbp-81h]
  _BYTE pData[32]; // [rsp+70h] [rbp-79h] BYREF
  _BYTE v33[16]; // [rsp+90h] [rbp-59h] BYREF
  int *v34; // [rsp+A0h] [rbp-49h]
  int v35; // [rsp+A8h] [rbp-41h]
  int v36; // [rsp+ACh] [rbp-3Dh]
  unsigned int *v37; // [rsp+B0h] [rbp-39h]
  int v38; // [rsp+B8h] [rbp-31h]
  int v39; // [rsp+BCh] [rbp-2Dh]
  _BYTE v40[16]; // [rsp+C0h] [rbp-29h] BYREF
  char *v41; // [rsp+D0h] [rbp-19h]
  int v42; // [rsp+D8h] [rbp-11h]
  int v43; // [rsp+DCh] [rbp-Dh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v30 = -2LL;
  v7 = (unsigned int)a3;
  v31 = a2;
  v25 = 0;
  if ( (unsigned int)a3 > 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      43LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
      a4);
    __debugbreak();
  }
  if ( !a6[2] || (v10 = 0, (_DWORD)a3 == 1) )
    v10 = 1;
  if ( !v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      44LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
      a4);
    __debugbreak();
  }
  v23 = Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToVortexEndpointType(a5, (__int64)a2, a3, a4);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (struct _Mtx_internal_imp_t *)a1);
  v22 = 0;
  std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
    (__int64 *)(a1 + 80),
    (__int64)&v26,
    (__int64 *)a4);
  v11 = (_QWORD *)(v26 + 8 * (v7 + 4LL * v23 + 8 * (v7 + 4LL * v23 + 1)));
  v12 = a6[2];
  if ( v12 )
  {
    v13 = (unsigned __int16 *)(v11 + 5);
    if ( v11[8] >= 8uLL )
      v13 = (unsigned __int16 *)v11[5];
    v14 = a6;
    if ( (unsigned __int64)a6[3] >= 8 )
      v14 = (__int64 *)*a6;
    if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, v12, v13, v11[7]) )
    {
      v22 = 1;
      std::map<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>::_Try_emplace<std::wstring const &,>(
        (__int64 *)(a1 + 96),
        (__int64)&v26,
        (__int64 *)a4);
      std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::_Try_emplace<std::wstring const &,>(
        (__int64 *)(v26 + 64),
        (__int64)&v26,
        a6);
      v11 = (_QWORD *)(v26 + 8 * (v23 + 8 * (v23 + 1LL)));
    }
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    v15 = (const WCHAR *)std::wstring::c_str(a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v15);
    v24 = v7;
    v34 = &v24;
    v35 = 4;
    v36 = 0;
    v37 = &v23;
    v38 = 4;
    v39 = 0;
    v16 = (const WCHAR *)std::wstring::c_str(a6);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v16);
    v41 = &v22;
    v42 = 1;
    v43 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC2AA, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v25 = 1;
  if ( Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(a1, (__int64)v11, a2) )
  {
    v19 = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::PopulateCache(
                       a1,
                       (unsigned int)&v26,
                       v7,
                       (_DWORD)a4,
                       a5,
                       (__int64)a6);
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(a2, v19);
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
  }
  if ( v29 )
  {
    v20 = _Mtx_unlock(v28);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  return a2;
}
