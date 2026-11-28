/*
 * XREFs of ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z @ 0x180456C80
 * Callers:
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456B1C (-LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ @ 0x180103108 (--$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA-AV-$shared_ptr@UAppUsageData@Discov.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180455D60 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
        PenWorkspace::Discover::RecentAppsCache *this,
        const unsigned __int16 *a2,
        RTL_SRWLOCK **a3)
{
  __int64 *v6; // rax
  const char *v7; // r9
  _QWORD *v9; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    std::make_shared<PenWorkspace::Discover::AppUsageData>(&v9);
    std::wstring::assign(v9, (unsigned __int64)a2);
    *((_DWORD *)v9 + 8) = 15;
    *((_BYTE *)v9 + 44) = 1;
    v12 = *a3;
    v12 += 1250000;
    *a3 = v12;
    *(_QWORD *)((char *)v9 + 36) = *a3;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 168, (__int64)&v12);
    v6 = (__int64 *)std::unordered_map<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::operator[](
                      (__int64 *)this + 2,
                      v9);
    std::shared_ptr<NotesManager::ViewInfo>::operator=(v6, (__int64 *)&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x236,
                     (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                     v7);
    return (unsigned int)v12;
  }
  return 0LL;
}
