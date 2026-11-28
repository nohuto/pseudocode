/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e9c0c34e5d37733631578d2dc5e8a30a_@@@details@wil@@QEAA@XZ @ 0x18007E3C4
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$0 @ 0x1800547CB (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall wil::details::ScopeExitFn<_lambda_e9c0c34e5d37733631578d2dc5e8a30a_>::~ScopeExitFn<_lambda_e9c0c34e5d37733631578d2dc5e8a30a_>(
        __int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    if ( **(_BYTE **)a1 )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL) = **(_DWORD **)(a1 + 16);
    result = *(_BYTE **)(a1 + 24);
    if ( *result )
    {
      result = (_BYTE *)**(unsigned int **)(a1 + 16);
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 20LL) = (_DWORD)result;
    }
  }
  return result;
}
