/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_84f1df069dddf9e0a53de340908a7fa1_@@@details@wil@@QEAA@XZ @ 0x180105898
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$0 @ 0x1800908D7 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall wil::details::ScopeExitFn<_lambda_84f1df069dddf9e0a53de340908a7fa1_>::~ScopeExitFn<_lambda_84f1df069dddf9e0a53de340908a7fa1_>(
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
