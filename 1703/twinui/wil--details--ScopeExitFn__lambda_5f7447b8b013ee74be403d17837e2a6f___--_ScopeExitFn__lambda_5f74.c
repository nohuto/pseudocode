/*
 * XREFs of wil::details::ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___::_ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___ @ 0x180301058
 * Callers:
 *     __lambda_d44d12f854edefc08847aa02847f99a0_::operator()_::_1_::dtor$0 @ 0x180301EC2 (__lambda_d44d12f854edefc08847aa02847f99a0_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___::_ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
