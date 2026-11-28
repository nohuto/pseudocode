/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@wil@@QEAA@XZ @ 0x1801727A0
 * Callers:
 *     _UDPEngine::SaveUDPBinaryEntries_::_1_::dtor$0 @ 0x1801738DD (_UDPEngine--SaveUDPBinaryEntries_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::ScopeExitFn<_lambda_db12aa4ea2e318fe0d67066dae61f231_>::~ScopeExitFn<_lambda_db12aa4ea2e318fe0d67066dae61f231_>(
        __int64 a1)
{
  FILE **v1; // rax
  FILE *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(FILE ***)a1;
    v2 = **(FILE ***)a1;
    if ( v2 )
      LODWORD(v1) = fclose(v2);
  }
  return (int)v1;
}
