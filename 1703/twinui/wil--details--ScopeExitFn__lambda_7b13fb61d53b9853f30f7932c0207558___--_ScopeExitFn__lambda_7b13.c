/*
 * XREFs of wil::details::ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___::_ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___ @ 0x18030108C
 * Callers:
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$3 @ 0x180304798 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$3.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@@Z @ 0x180308A30 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___::_ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___(
        _BYTE *a1,
        ShellExperienceHelpers::ModalWindowHelper::StopModalFlags a2)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    ShellExperienceHelpers::ModalWindowHelper::StopModal(
      (ShellExperienceHelpers::ModalWindowHelper *)(*(_QWORD *)a1 + 128LL),
      a2);
  }
}
