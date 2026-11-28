/*
 * XREFs of Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__ @ 0x1800044E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &Windows::Internal::Shell::JumpView::c_emptyStringRef,
    pszStatus,
    1u,
    0);
  return atexit((void (__fastcall *)())Windows::Internal::Shell::JumpView::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
