/*
 * XREFs of ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60
 * Callers:
 *     ?s_ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@CAKPEAX@Z @ 0x1800CDBC0 (-s_ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?begin@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@XZ @ 0x1800290D4 (-begin@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180069998 (-LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 *     ??$_Resetp@UAppUsageData@Discover@PenWorkspace@@@?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@AEAAXPEAUAppUsageData@Discover@PenWorkspace@@@Z @ 0x18006A874 (--$_Resetp@UAppUsageData@Discover@PenWorkspace@@@-$shared_ptr@UAppUsageData@Discover@PenWorkspac.c)
 *     ?_Delete_this@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x18006A8E0 (-_Delete_this@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x18006A950 (-_Destroy@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetCurTime @ 0x1800CD9E0 (_anonymous_namespace_--GetCurTime.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801A2FC0 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1803702F8 (-LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 *     ?PurgeLowUsageApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180370914 (-PurgeLowUsageApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180370A68 (-SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::ProcessQueueThreadProc(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  int Instance; // eax
  HRESULT DataFromDisk; // eax
  _RTL_SRWLOCK *sync; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rsi
  DWORD v7; // eax
  unsigned int My_val; // eax
  unsigned int v9; // ett
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *v10; // rax
  const std::_Container_base12 *Mycont; // rdx
  const std::_Container_base12 *v12; // rcx
  int v13; // edi
  unsigned __int64 Mysize; // rax
  unsigned __int64 v15; // rax
  PenWorkspace::Discover::AppUsageData *v16; // rdx
  unsigned int ProcessID; // eax
  std::_Ref_count_base *Rep; // rcx
  PenWorkspace::Discover::AppUsageData *Ptr; // rax
  std::_Ref_count<PenWorkspace::Discover::AppUsageData> *v20; // rdx
  HRESULT v21; // eax
  HRESULT v22; // edi
  std::_Ref_count<PenWorkspace::Discover::AppUsageData> *v23; // rdi
  void (__fastcall *Destroy)(struct std::_Ref_count<PenWorkspace::Discover::AppUsageData> *); // rax
  void (*Delete_this)(void); // rax
  HRESULT Defaults; // eax
  HRESULT v28; // eax
  HRESULT v29; // eax
  unsigned __int64 v30; // rax
  HRESULT v31; // eax
  HRESULT v32; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+38h] [rbp-49h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+40h] [rbp-41h] BYREF
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> v35; // [rsp+50h] [rbp-31h] BYREF
  std::_Container_proxy *Myproxy; // [rsp+60h] [rbp-21h]
  PenWorkspace::Discover::AppUsageData *v37; // [rsp+70h] [rbp-11h]
  std::_Ref_count<PenWorkspace::Discover::AppUsageData> *v38; // [rsp+78h] [rbp-9h]
  __int64 v39; // [rsp+80h] [rbp-1h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > v40; // [rsp+88h] [rbp+7h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  v39 = -2LL;
  CoInitializeEx(0LL, 2u);
  if ( !this->_appResolver.ptr_ )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_appResolver);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&this->_appResolver.ptr_);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x19Du,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        Instance);
      CoUninitialize();
      this->Release(this);
      return 0LL;
    }
  }
  DataFromDisk = PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk(this);
  if ( DataFromDisk < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x15Au,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      DataFromDisk);
    Defaults = PenWorkspace::Discover::RecentAppsCache::LoadDefaults(this);
    if ( Defaults < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x15Cu,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        Defaults);
  }
  anonymous_namespace_::GetCurTime(&this->_nextSaveTime);
  lock.sync_ = (_RTL_SRWLOCK *)(*(_QWORD *)&this->_nextSaveTime + 72000000000LL);
  sync = lock.sync_;
  this->_nextSaveTime.dwLowDateTime = (unsigned int)lock.sync_;
  v5 = (unsigned __int64)sync >> 32;
  v6 = 0LL;
LABEL_5:
  this->_nextSaveTime.dwHighDateTime = v5;
  while ( 1 )
  {
    if ( !v6 )
    {
      v7 = WaitForSingleObjectEx(this->_workQueuedEvent.m_ptr, 0xFFFFFFFF, 0);
      if ( v7 == 258 )
        break;
      if ( v7 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x90Fu, "internal\\sdk\\inc\\wil\\Resource.h");
        __debugbreak();
      }
    }
    _m_prefetchw(&this->_shutdown);
    My_val = this->_shutdown._My_val;
    do
    {
      v9 = My_val;
      My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->_shutdown, My_val, My_val);
    }
    while ( v9 != My_val );
    if ( My_val )
      break;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
      &this->_workItemLock.SRWLock_);
    if ( this->_workItems.c._Mysize )
    {
      v10 = std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::begin(
              (std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *)&this->_workItems,
              &v40);
      if ( v10->_Myproxy )
        Mycont = v10->_Myproxy->_Mycont;
      else
        Mycont = 0LL;
      v12 = (&Mycont[1]._Myproxy->_Mycont)[v10->_Myoff & ((unsigned __int64)&Mycont[2]._Myproxy[-1]._Myfirstiter + 7)];
      Myproxy = v12->_Myproxy;
      v13 = (int)v12[1]._Myproxy;
      Mysize = this->_workItems.c._Mysize;
      if ( Mysize )
      {
        v15 = Mysize - 1;
        this->_workItems.c._Mysize = v15;
        if ( v15 )
          ++this->_workItems.c._Myoff;
        else
          this->_workItems.c._Myoff = 0LL;
      }
      v6 = this->_workItems.c._Mysize;
      if ( result._pLock )
      {
        ReleaseSRWLockExclusive(&result._pLock->_srw);
        result._pLock = 0LL;
      }
      GetSystemTime(&SystemTime);
      SystemTimeToFileTime(&SystemTime, (LPFILETIME)&lock);
      ProcessID = this->_currentlyTrackedApp.ProcessID;
      if ( ProcessID )
      {
        if ( ProcessID != (_DWORD)Myproxy )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1DDu,
            "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            -2147418113);
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1A5u,
            "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            -2147418113);
          v22 = -2147418113;
          goto LABEL_35;
        }
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result._hr,
          &this->_currentlyTrackedApp.UsageData._Ptr->Lock.SRWLock_);
        this->_currentlyTrackedApp.UsageData._Ptr->PenUsageSec += v13;
        this->_currentlyTrackedApp.UsageData._Ptr->LastSwitchTime = (_FILETIME)lock.sync_;
        if ( *(_QWORD *)&result._hr )
        {
          ReleaseSRWLockExclusive(*(PSRWLOCK *)&result._hr);
          *(_QWORD *)&result._hr = 0LL;
        }
      }
      this->_currentlyTrackedApp.ProcessID = 0;
      v35 = 0LL;
      std::shared_ptr<PenWorkspace::Discover::AppUsageData>::_Resetp<PenWorkspace::Discover::AppUsageData>(&v35, v16);
      Rep = v35._Rep;
      v35._Rep = 0LL;
      Ptr = v35._Ptr;
      v37 = v35._Ptr;
      v35._Ptr = 0LL;
      v38 = (std::_Ref_count<PenWorkspace::Discover::AppUsageData> *)this->_currentlyTrackedApp.UsageData._Rep;
      v20 = v38;
      this->_currentlyTrackedApp.UsageData._Rep = Rep;
      this->_currentlyTrackedApp.UsageData._Ptr = Ptr;
      if ( v20 && _InterlockedExchangeAdd((volatile signed __int32 *)&v20->_Uses, 0xFFFFFFFF) == 1 )
      {
        v23 = v38;
        Destroy = v38->_Destroy;
        if ( Destroy == std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Destroy )
          std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Destroy(v38);
        else
          Destroy(v38);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v23->_Weaks, 0xFFFFFFFF) == 1 )
        {
          Delete_this = (void (*)(void))v38->_Delete_this;
          if ( (char *)Delete_this == (char *)std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Delete_this )
            std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Delete_this(v38);
          else
            Delete_this();
        }
      }
      v21 = PenWorkspace::Discover::RecentAppsCache::TrackProcess(this, HIDWORD(Myproxy), (_FILETIME *)&lock);
      v22 = v21;
      if ( v21 >= 0 )
        goto LABEL_27;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1AAu,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v21);
LABEL_35:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x17Eu,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v22);
LABEL_27:
      if ( CompareFileTime((const FILETIME *)&lock, &this->_nextSaveTime) > 0 )
      {
        v28 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps(this);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x185u,
            "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            v28);
        v29 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk(this);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x187u,
            "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            v29);
        v30 = (unsigned __int64)&lock.sync_[9000000000LL];
        this->_nextSaveTime.dwLowDateTime = LODWORD(lock.sync_) - 1014444032;
        v5 = HIDWORD(v30);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        0x176u,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        -2147418113,
        "Work queue woken up with no data");
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    }
  }
  v31 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps(this);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x18Du,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v31);
  v32 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk(this);
  if ( v32 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x190u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v32);
  CoUninitialize();
  this->Release(this);
  return 1LL;
}
