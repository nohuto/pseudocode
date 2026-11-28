/*
 * XREFs of ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x18019DBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CActivationErrorPopupFactory::VerifyNotElevated(
        CActivationErrorPopupFactory *this,
        ACTIVATEOPTIONSINTERNAL dwActivateOptions)
{
  return VerifyCurrentProcessIsNotElevated(dwActivateOptions);
}
