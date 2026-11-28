/*
 * XREFs of ??$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@details@0@$$QEAV_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@Z @ 0x1801D1E24
 * Callers:
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x180186CF0 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801D710C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ForEachRegisteredApp @ 0x180268B00 (ForEachRegisteredApp.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
