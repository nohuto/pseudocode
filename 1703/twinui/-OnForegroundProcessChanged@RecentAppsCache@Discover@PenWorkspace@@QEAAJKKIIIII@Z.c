/*
 * XREFs of ?OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z @ 0x18006A0D0
 * Callers:
 *     ?OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z @ 0x180067A00 (-OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Growmap@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@IEAAX_K@Z @ 0x1800FD4F4 (-_Growmap@-$deque@UForegroundSwitchData@Discover@PenWorkspace@@V-$allocator@UForegroundSwitchDat.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018C278 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged(
        PenWorkspace::Discover::RecentAppsCache *this,
        unsigned int pidPrev,
        unsigned int pidCurrent,
        unsigned int penInputInS,
        unsigned int pidPrev_0,
        unsigned int pidCurrent_0,
        unsigned int __formal,
        int a8)
{
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  PenWorkspace::Discover::ForegroundSwitchData *v11; // rcx
  PenWorkspace::Discover::ForegroundSwitchData *v13; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  PenWorkspace::Discover::ForegroundSwitchData data; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v15 = -2LL;
  try
  {
    data.PidPrev = pidPrev;
    data.PidCurrent = pidCurrent;
    data.PenUsageSec = a8;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
      &this->_workItemLock.SRWLock_);
    if ( this->_workItems.c._Mapsize <= this->_workItems.c._Mysize + 1 )
      std::deque<PenWorkspace::Discover::ForegroundSwitchData>::_Growmap(&this->_workItems.c, v9);
    this->_workItems.c._Myoff &= this->_workItems.c._Mapsize - 1;
    v10 = (this->_workItems.c._Mysize + this->_workItems.c._Myoff) & (this->_workItems.c._Mapsize - 1);
    if ( !this->_workItems.c._Map[v10] )
    {
      v13 = (PenWorkspace::Discover::ForegroundSwitchData *)operator new(0xCuLL);
      if ( !v13 )
        std::_Xbad_alloc();
      this->_workItems.c._Map[v10] = v13;
    }
    v11 = this->_workItems.c._Map[v10];
    if ( v11 )
    {
      *(_QWORD *)&v11->PidPrev = *(_QWORD *)&data.PidPrev;
      v11->PenUsageSec = a8;
    }
    ++this->_workItems.c._Mysize;
    if ( !SetEvent(this->_workQueuedEvent.m_ptr) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x86Fu, "internal\\sdk\\inc\\wil\\Resource.h");
      JUMPOUT(0x18016681BLL);
    }
    if ( lock.sync_ )
    {
      ReleaseSRWLockExclusive(lock.sync_);
      lock.sync_ = 0LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xA4u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp");
  }
  return 0LL;
}
