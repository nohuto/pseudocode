/*
 * XREFs of ?OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z @ 0x180100734
 * Callers:
 *     ?OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z @ 0x1800FF330 (-OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Growmap@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@IEAAX_K@Z @ 0x1801A84D0 (-_Growmap@-$deque@UForegroundSwitchData@Discover@PenWorkspace@@V-$allocator@UForegroundSwitchDat.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278C3C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged(
        PenWorkspace::Discover::RecentAppsCache *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rcx
  const char *v13; // r9
  void *v15; // rcx
  unsigned __int64 v16; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v16 = __PAIR64__(a3, a2);
    v9 = a8;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 160, (__int64)&SRWLock);
    if ( *((_QWORD *)this + 15) <= (unsigned __int64)(*((_QWORD *)this + 17) + 1LL) )
      std::deque<PenWorkspace::Discover::ForegroundSwitchData>::_Growmap((char *)this + 104);
    v10 = *((_QWORD *)this + 15) - 1LL;
    *((_QWORD *)this + 16) &= v10;
    v11 = (*((_QWORD *)this + 17) + *((_QWORD *)this + 16)) & v10;
    if ( !*(_QWORD *)(*((_QWORD *)this + 14) + 8 * v11) )
    {
      v15 = operator new(0xCuLL);
      if ( !v15 )
        std::_Xbad_alloc();
      *(_QWORD *)(*((_QWORD *)this + 14) + 8 * v11) = v15;
    }
    v12 = *(_QWORD *)(*((_QWORD *)this + 14) + 8 * v11);
    if ( v12 )
    {
      *(_QWORD *)v12 = v16;
      *(_DWORD *)(v12 + 8) = v9;
    }
    ++*((_QWORD *)this + 17);
    if ( !SetEvent(*((HANDLE *)this + 19)) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x61D,
        (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
        v13);
      JUMPOUT(0x18023E98DLL);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x86,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v13);
  }
  return 0LL;
}
