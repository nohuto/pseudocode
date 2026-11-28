/*
 * XREFs of ??_EActivityTracker@@UEAAPEAXI@Z @ 0x180142FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1801256D4 (-InternalRelease@-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@Z @ 0x18014304C (--$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

ActivityTracker *__fastcall ActivityTracker::`vector deleting destructor'(ActivityTracker *this, char a2)
{
  __int64 v2; // r8
  __int64 v5; // rcx

  v2 = *((unsigned int *)this + 8);
  *(_QWORD *)this = &ActivityTracker::`vftable';
  Windows::Internal::ComTaskPool::QueueTask<_lambda_dff7b450e7eee25fd5a246545de8ddb9_>(this, 258LL, v2);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<IAppRankProvider>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
