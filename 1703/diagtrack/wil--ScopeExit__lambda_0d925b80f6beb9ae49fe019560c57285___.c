/*
 * XREFs of wil::ScopeExit__lambda_0d925b80f6beb9ae49fe019560c57285___ @ 0x180076F94
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003A7F0 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_0d925b80f6beb9ae49fe019560c57285___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1

  v2 = *a2;
  *(_BYTE *)(a1 + 32) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}
