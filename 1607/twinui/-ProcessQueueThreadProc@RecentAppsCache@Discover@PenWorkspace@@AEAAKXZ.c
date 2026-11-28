/*
 * XREFs of ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x1801003C0
 * Callers:
 *     ?s_ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@CAKPEAX@Z @ 0x1801A5650 (-s_ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?begin@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@XZ @ 0x1800841F4 (-begin@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataT.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1800FF8F8 (-LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x1800FFB80 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ??$_Resetp@UAppUsageData@Discover@PenWorkspace@@@?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@AEAAXPEAUAppUsageData@Discover@PenWorkspace@@@Z @ 0x18010092C (--$_Resetp@UAppUsageData@Discover@PenWorkspace@@@-$shared_ptr@UAppUsageData@Discover@PenWorkspac.c)
 *     ?_Delete_this@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x1801009A0 (-_Delete_this@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x180100A10 (-_Destroy@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetCurTime @ 0x1801A5378 (_anonymous_namespace_--GetCurTime.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18034C614 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456B1C (-LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 *     ?PurgeLowUsageApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456DB8 (-PurgeLowUsageApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456EBC (-SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::ProcessQueueThreadProc(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  HRESULT Instance; // eax
  int DataFromDisk; // eax
  _FILETIME v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rsi
  DWORD v7; // eax
  const char *v8; // r9
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 **v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  volatile signed __int32 *v20; // rdx
  int v21; // eax
  unsigned int v22; // edi
  volatile signed __int32 *v23; // rdi
  void (__fastcall *v24)(volatile signed __int32 *); // rax
  void (*v25)(void); // rax
  int Defaults; // eax
  int v28; // eax
  int v29; // eax
  unsigned __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  int ppv; // [rsp+28h] [rbp-59h]
  int ppva; // [rsp+28h] [rbp-59h]
  int ppvb; // [rsp+28h] [rbp-59h]
  const char *v36; // [rsp+30h] [rbp-51h]
  _FILETIME FileTime; // [rsp+38h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-41h] BYREF
  PSRWLOCK v39; // [rsp+48h] [rbp-39h] BYREF
  __int128 v40; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v41[4]; // [rsp+60h] [rbp-21h]
  __int64 v42; // [rsp+70h] [rbp-11h]
  volatile signed __int32 *v43; // [rsp+78h] [rbp-9h]
  __int64 v44; // [rsp+80h] [rbp-1h]
  __int64 v45[3]; // [rsp+88h] [rbp+7h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v44 = -2LL;
  CoInitializeEx(0LL, 2u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)this + 23);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12A,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    CoUninitialize();
    (*(void (__fastcall **)(PenWorkspace::Discover::RecentAppsCache *))(*(_QWORD *)this + 16LL))(this);
    return 0LL;
  }
  DataFromDisk = PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk(this);
  if ( DataFromDisk < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x131,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)DataFromDisk,
      ppv);
    Defaults = PenWorkspace::Discover::RecentAppsCache::LoadDefaults(this);
    if ( Defaults < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x133,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)Defaults,
        ppv);
  }
  anonymous_namespace_::GetCurTime((LPFILETIME)this + 22);
  FileTime = (_FILETIME)(*((_QWORD *)this + 22) + 72000000000LL);
  v4 = FileTime;
  *((_DWORD *)this + 44) = FileTime.dwLowDateTime;
  v5 = HIDWORD(*(unsigned __int64 *)&v4);
  v6 = 0LL;
LABEL_4:
  *((_DWORD *)this + 45) = v5;
  while ( 1 )
  {
    if ( !v6 )
    {
      v7 = WaitForSingleObjectEx(*((HANDLE *)this + 19), 0xFFFFFFFF, 0);
      if ( v7 == 258 )
        break;
      if ( v7 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6BD,
          (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
          v8);
        __debugbreak();
      }
    }
    _m_prefetchw((char *)this + 192);
    v9 = *((_DWORD *)this + 48);
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)this + 48, v9, v9);
    }
    while ( v10 != v9 );
    if ( v9 )
      break;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 160, (__int64)&SRWLock);
    if ( *((_QWORD *)this + 17) )
    {
      v11 = (__int64 **)std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::begin(
                          (__int64 *)this + 13,
                          v45);
      if ( *v11 )
        v12 = **v11;
      else
        v12 = 0LL;
      v13 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8 * ((unsigned __int64)v11[2] & (*(_QWORD *)(v12 + 16) - 1LL)));
      *(_QWORD *)v41 = *(_QWORD *)v13;
      v14 = *(_DWORD *)(v13 + 8);
      v15 = *((_QWORD *)this + 17);
      if ( v15 )
      {
        v16 = v15 - 1;
        *((_QWORD *)this + 17) = v16;
        if ( v16 )
          ++*((_QWORD *)this + 16);
        else
          *((_QWORD *)this + 16) = 0LL;
      }
      v6 = *((_QWORD *)this + 17);
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      GetSystemTime(&SystemTime);
      SystemTimeToFileTime(&SystemTime, &FileTime);
      v17 = *((_DWORD *)this + 20);
      if ( v17 )
      {
        if ( v17 != v41[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1AB,
            (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)0x8000FFFFLL,
            ppv);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x173,
            (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)0x8000FFFFLL,
            ppvb);
          v22 = -2147418113;
          goto LABEL_34;
        }
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*((_QWORD *)this + 11) + 48LL, (__int64)&v39);
        *(_DWORD *)(*((_QWORD *)this + 11) + 32LL) += v14;
        *(_FILETIME *)(*((_QWORD *)this + 11) + 36LL) = FileTime;
        if ( v39 )
        {
          ReleaseSRWLockExclusive(v39);
          v39 = 0LL;
        }
      }
      *((_DWORD *)this + 20) = 0;
      v40 = 0LL;
      std::shared_ptr<PenWorkspace::Discover::AppUsageData>::_Resetp<PenWorkspace::Discover::AppUsageData>(&v40);
      v18 = *((_QWORD *)&v40 + 1);
      v19 = v40;
      v42 = v40;
      v40 = 0uLL;
      v43 = (volatile signed __int32 *)*((_QWORD *)this + 12);
      v20 = v43;
      *((_QWORD *)this + 12) = v18;
      *((_QWORD *)this + 11) = v19;
      if ( v20 && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
      {
        v23 = v43;
        v24 = **(void (__fastcall ***)(volatile signed __int32 *))v43;
        if ( (char *)v24 == (char *)std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Destroy )
          std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Destroy(v43);
        else
          v24(v43);
        if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
        {
          v25 = *(void (**)(void))(*(_QWORD *)v43 + 8LL);
          if ( (char *)v25 == (char *)std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Delete_this )
            std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Delete_this();
          else
            v25();
        }
      }
      v21 = PenWorkspace::Discover::RecentAppsCache::TrackProcess(this, v41[1], &FileTime);
      v22 = v21;
      if ( v21 >= 0 )
        goto LABEL_26;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x178,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v21,
        ppv);
LABEL_34:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x155,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)v22,
        ppva);
LABEL_26:
      if ( CompareFileTime(&FileTime, (const FILETIME *)this + 22) > 0 )
      {
        v28 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps(this);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15C,
            (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)(unsigned int)v28,
            ppv);
        v29 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk(this);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15E,
            (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)(unsigned int)v29,
            ppv);
        v30 = *(_QWORD *)&FileTime + 72000000000LL;
        *((_DWORD *)this + 44) = FileTime.dwLowDateTime - 1014444032;
        v5 = HIDWORD(v30);
        goto LABEL_4;
      }
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x14D,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)0x8000FFFFLL,
        (int)"Work queue woken up with no data",
        v36);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&SRWLock);
    }
  }
  v31 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps(this);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v31,
      ppv);
  v32 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk(this);
  if ( v32 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x167,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v32,
      ppv);
  CoUninitialize();
  (*(void (__fastcall **)(PenWorkspace::Discover::RecentAppsCache *))(*(_QWORD *)this + 16LL))(this);
  return 1LL;
}
