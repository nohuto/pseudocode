/*
 * XREFs of ??$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@details@0@$$QEAV_lambda_84cfb4466993b71d2f03ff64486efed3_@@@Z @ 0x1801FCA84
 * Callers:
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801B2A30 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x18020264C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ForEachRegisteredApp @ 0x1802D4F44 (ForEachRegisteredApp.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_84cfb4466993b71d2f03ff64486efed3_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
