/*
 * XREFs of ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x18022C074
 * Callers:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x1801FC494 (--1CDataDeployment@@UEAA@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x1801FCF2C (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x18022B754 (--1CUpdateSearcher@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A5DF8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x18022BAAC (-DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ.c)
 *     ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x18022BB28 (-EndSearchCompleted@CUpdateSearcher@@AEAAXXZ.c)
 *     ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x18022C110 (-TryEndSearch@CUpdateSearcher@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUpdateSearcher::StopSearch(CUpdateSearcher *this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
  if ( v2 )
    CSearchCompletedCallback::DisconnectCallback(v2);
  if ( CUpdateSearcher::TryEndSearch(this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3));
    if ( *((_QWORD *)this + 3) )
      ATL::AtlComPtrAssign((struct IUnknown **)this + 3, 0LL);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    CUpdateSearcher::EndSearchCompleted((RTL_SRWLOCK *)this);
  }
}
