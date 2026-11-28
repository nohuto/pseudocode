/*
 * XREFs of ??$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x18003B658
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18000E650 (-erase@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18003B720 (--0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?push_front@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180078044 (-push_front@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCach.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800780A8 (-erase@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall std::make_pair<unsigned long const &,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo const &>(
        _DWORD *a1,
        int *a2,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 **v9; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v12; // [rsp+50h] [rbp-41h]
  int v13; // [rsp+58h] [rbp-39h]
  _BYTE v14[32]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v15; // [rsp+80h] [rbp-11h]
  __int64 v16; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v17[48]; // [rsp+98h] [rbp+7h] BYREF

  v12 = -2LL;
  v10[1] = a1;
  v13 = *a2;
  Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v14,
    a3);
  *a1 = v13;
  Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)(a1 + 2),
    (const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v14);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v17, v4, 0LL);
  v5 = v15;
  if ( v15 )
  {
    if ( !--*(_QWORD *)(v16 + 144) )
    {
      while ( 1 )
      {
        v9 = (__int64 **)(v5 + 64);
        if ( *(_QWORD *)(v5 + 72) < 0x14uLL )
          break;
        v7 = *(_QWORD *)(v5 + 64);
        v8 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
        std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::erase(
          v9,
          v10,
          *(__int64 **)(v7 + 8));
        std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::erase(
          v5,
          v11,
          v8);
      }
      std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::push_front(
        v9,
        &v16);
    }
  }
  return a1;
}
