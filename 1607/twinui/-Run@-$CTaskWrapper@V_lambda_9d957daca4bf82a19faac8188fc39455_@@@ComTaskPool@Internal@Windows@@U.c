/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9d957daca4bf82a19faac8188fc39455_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013D390
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800BFF60 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9d957daca4bf82a19faac8188fc39455_>::Run(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax
  __int64 v5; // rcx

  v1 = *(unsigned int *)(a1 + 36);
  v2 = *(unsigned int *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 24) + 56LL);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v4 == CAltTabViewController::OnKeyUp )
    return CAltTabViewController::OnKeyUp(v5, v3, v2, v1);
  else
    return v4(v5, v3, v2, v1);
}
