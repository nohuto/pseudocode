/*
 * XREFs of wil::ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___ @ 0x18027DFCC
 * Callers:
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801AD150 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     ForEachRegisteredApp @ 0x1802808B0 (ForEachRegisteredApp.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
