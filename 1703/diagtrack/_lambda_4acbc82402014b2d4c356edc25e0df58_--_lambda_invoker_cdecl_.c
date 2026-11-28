/*
 * XREFs of _lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_ @ 0x180077B40
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180060870 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        _BYTE *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rcx
  wil::details_abi::FeatureStateData *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( *a2 )
  {
    wil::srwlock::lock_exclusive((__int64)(a2 + 32), (__int64)&SRWLock);
    v4 = SRWLock;
    a2[88] = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    v5 = (wil::details_abi::FeatureStateData *)*((_QWORD *)a2 + 3);
    if ( v5 )
      wil::details_abi::FeatureStateData::RecordUsage(v5);
  }
}
