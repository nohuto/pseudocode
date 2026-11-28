/*
 * XREFs of ?IsKeyboardNeededAndGlobalInputSwitchingOnThread@CRunnableTaskWithActivatableKeyboard@@UEAA_NXZ @ 0x18051D6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRunnableTaskWithActivatableKeyboard::IsKeyboardNeededAndGlobalInputSwitchingOnThread(
        CRunnableTaskWithActivatableKeyboard *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 1;
  SystemParametersInfoW(0x104Eu, 0, &pvParam, 0);
  return pvParam != 0;
}
