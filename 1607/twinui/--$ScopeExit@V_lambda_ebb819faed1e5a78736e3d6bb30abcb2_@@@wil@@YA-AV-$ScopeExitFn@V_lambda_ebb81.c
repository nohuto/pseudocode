/*
 * XREFs of ??$ScopeExit@V_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@details@0@$$QEAV_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@Z @ 0x180451850
 * Callers:
 *     _lambda_c65bf18cf5130940de594e984f3aaeb4_::operator() @ 0x180451914 (_lambda_c65bf18cf5130940de594e984f3aaeb4_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_ebb819faed1e5a78736e3d6bb30abcb2_>(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  *(_WORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 2) = 1;
  return result;
}
