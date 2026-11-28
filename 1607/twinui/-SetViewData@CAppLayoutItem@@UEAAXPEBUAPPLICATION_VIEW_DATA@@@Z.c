/*
 * XREFs of ?SetViewData@CAppLayoutItem@@UEAAXPEBUAPPLICATION_VIEW_DATA@@@Z @ 0x180055DE0
 * Callers:
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1800548C0 (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall CAppLayoutItem::SetViewData(CAppLayoutItem *this, const struct APPLICATION_VIEW_DATA *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
  v4 = SRWLock;
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)a2;
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 2);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
