/*
 * XREFs of ??$ScopeExit@V_lambda_f51d4dbf1d76f91134834efcd6600ff5_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f51d4dbf1d76f91134834efcd6600ff5_@@@details@0@$$QEAV_lambda_f51d4dbf1d76f91134834efcd6600ff5_@@@Z @ 0x180022094
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180021020 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_f51d4dbf1d76f91134834efcd6600ff5_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0

  v2 = *a2;
  *(_BYTE *)(a1 + 48) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  v5 = a2[2];
  *(_OWORD *)(a1 + 16) = v4;
  *(_OWORD *)(a1 + 32) = v5;
  return result;
}
