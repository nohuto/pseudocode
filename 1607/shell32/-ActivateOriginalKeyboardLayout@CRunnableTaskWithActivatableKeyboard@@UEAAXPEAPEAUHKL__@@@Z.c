/*
 * XREFs of ?ActivateOriginalKeyboardLayout@CRunnableTaskWithActivatableKeyboard@@UEAAXPEAPEAUHKL__@@@Z @ 0x1804674D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTaskWithActivatableKeyboard::ActivateOriginalKeyboardLayout(HKL *this, HKL *a2)
{
  *a2 = GetKeyboardLayout(0);
  ActivateKeyboardLayout(this[9], 0x80u);
}
