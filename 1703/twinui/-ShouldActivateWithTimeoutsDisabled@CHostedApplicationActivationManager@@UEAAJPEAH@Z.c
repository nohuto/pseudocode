/*
 * XREFs of ?ShouldActivateWithTimeoutsDisabled@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x18000CEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::ShouldActivateWithTimeoutsDisabled(
        CHostedApplicationActivationManager *this,
        unsigned int *disableTimeouts)
{
  *disableTimeouts = ((unsigned int)this->_rcPosition.top >> 1) & 1;
  return 0LL;
}
