/*
 * XREFs of ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18019D1D0
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180197C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsCodeIntegrityError(HRESULT result)
{
  return result == -2147020345
      || result == -2147024319
      || result == -805304829
      || result == -805304827
      || result == 463303
      || result == 459329
      || result == 1342178819
      || result == 1342178821;
}
