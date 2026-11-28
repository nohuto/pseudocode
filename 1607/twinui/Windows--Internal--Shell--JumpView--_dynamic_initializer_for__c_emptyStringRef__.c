/*
 * XREFs of Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__ @ 0x180003100
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&stru_180788150, &pszDefault, 1u, 0);
  return atexit((void (__cdecl *)())Windows::Internal::Shell::JumpView::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
