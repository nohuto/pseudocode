/*
 * XREFs of ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802A5818
 * Callers:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x18029C5CC (--1CDataDeployment@@UEAA@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18029D188 (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x1802A4BA8 (--1CUpdateSearcher@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AE0B4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x1802A507C (-DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ.c)
 *     ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x1802A511C (-EndSearchCompleted@CUpdateSearcher@@AEAAXXZ.c)
 *     ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x1802A58BC (-TryEndSearch@CUpdateSearcher@@AEAA_NXZ.c)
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
