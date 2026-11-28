/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CC3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9cb18b263c1718fe66259f5b7bf08150_>::Run(
        __int64 a1)
{
  struct IImmersiveApplication *v1; // rdx
  __int64 (__fastcall *v2)(RTL_SRWLOCK *, struct IImmersiveApplication *); // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *(struct IImmersiveApplication **)(a1 + 24);
  v2 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 16) + 112LL);
  v3 = *(RTL_SRWLOCK **)(a1 + 16);
  if ( v2 == CApplicationViewManager::AddWinRTApplicationView )
    return CApplicationViewManager::AddWinRTApplicationView(v3, v1);
  else
    return v2(v3, v1);
}
