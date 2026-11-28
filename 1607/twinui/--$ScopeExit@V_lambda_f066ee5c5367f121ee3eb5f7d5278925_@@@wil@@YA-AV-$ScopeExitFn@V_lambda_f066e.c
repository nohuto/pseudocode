/*
 * XREFs of ??$ScopeExit@V_lambda_f066ee5c5367f121ee3eb5f7d5278925_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f066ee5c5367f121ee3eb5f7d5278925_@@@details@0@$$QEAV_lambda_f066ee5c5367f121ee3eb5f7d5278925_@@@Z @ 0x180026AAC
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_f066ee5c5367f121ee3eb5f7d5278925_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // r9
  __int64 *v5; // rdx
  __int64 v6; // rcx

  *(_QWORD *)a1 = *a2;
  v3 = a2 + 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( (_QWORD *)(a1 + 8) != a2 + 1 )
  {
    *(_QWORD *)(a1 + 8) = *v3;
    *v3 = 0LL;
  }
  v4 = a2 + 2;
  v5 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (__int64 *)(a1 + 16) != v4 )
  {
    *(_QWORD *)(a1 + 24) = v4[1];
    v4[1] = 0LL;
    v6 = *v5;
    *v5 = *v4;
    *v4 = v6;
  }
  *(_BYTE *)(a1 + 32) = 1;
  return a1;
}
