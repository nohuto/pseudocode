/*
 * XREFs of ?WorkAreaChanged@OOBEExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180451ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800175D8 (--4-$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBEExperienceManager::WorkAreaChanged(RTL_SRWLOCK *this, int a2, const struct tagRECT *a3)
{
  int v5; // eax
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( a2 == 13 || a2 == 1 )
  {
    v9 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 11, SRWLock);
    Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection>::operator=(&v9, &this[7].Ptr);
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    if ( v9 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v9 + 32LL))(v9, a3);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  return 0LL;
}
