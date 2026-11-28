/*
 * XREFs of ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x1800A4110
 * Callers:
 *     _lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_::_lambda_invoker_cdecl_ @ 0x1800A4080 (_lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800A418C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800C4D34 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall wil::details::registry_watcher_state::ReleaseFromCallback(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  _TP_WAIT *v5; // rcx
  unsigned int v6; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
  SRWLock[0] = v2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 132), 0xFFFFFFFF) == 1 )
  {
    v5 = *(_TP_WAIT **)(a1 + 120);
    *(_QWORD *)(a1 + 120) = 0LL;
    CloseThreadpoolWait(v5);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      SRWLock,
      0LL);
    if ( a1 )
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)a1, v6);
  }
  else if ( a2 != 1 )
  {
    SetThreadpoolWait(*(PTP_WAIT *)(a1 + 120), *(HANDLE *)(a1 + 112), 0LL);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
}
