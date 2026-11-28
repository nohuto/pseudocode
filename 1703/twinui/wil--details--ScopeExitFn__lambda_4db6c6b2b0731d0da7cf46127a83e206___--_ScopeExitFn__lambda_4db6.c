/*
 * XREFs of wil::details::ScopeExitFn__lambda_4db6c6b2b0731d0da7cf46127a83e206___::_ScopeExitFn__lambda_4db6c6b2b0731d0da7cf46127a83e206___ @ 0x180301040
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x18030B605 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_4db6c6b2b0731d0da7cf46127a83e206_::operator() @ 0x180301928 (_lambda_4db6c6b2b0731d0da7cf46127a83e206_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4db6c6b2b0731d0da7cf46127a83e206___::_ScopeExitFn__lambda_4db6c6b2b0731d0da7cf46127a83e206___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_4db6c6b2b0731d0da7cf46127a83e206_::operator()();
  }
  return result;
}
