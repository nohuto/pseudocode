/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c6f5edad736301aadd2a5a02c28c2095_@@@details@wil@@QEAA@XZ @ 0x18040DBDC
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180416018 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x180416365 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_c6f5edad736301aadd2a5a02c28c2095_::operator() @ 0x18040E56C (_lambda_c6f5edad736301aadd2a5a02c28c2095_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_c6f5edad736301aadd2a5a02c28c2095_>::~ScopeExitFn<_lambda_c6f5edad736301aadd2a5a02c28c2095_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_c6f5edad736301aadd2a5a02c28c2095_::operator()();
  }
  return result;
}
