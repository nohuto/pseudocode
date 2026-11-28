/*
 * XREFs of ?IsKeyboardNeededAndGlobalInputSwitchingOnThread@CRunnableTaskWithActivatableKeyboard@@UEAA_NXZ @ 0x1803D98A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRunnableTaskWithActivatableKeyboard::IsKeyboardNeededAndGlobalInputSwitchingOnThread(
        CRunnableTaskWithActivatableKeyboard *this)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 1;
  SystemParametersInfoW(0x104Eu, 0, &pvParam, 0);
  return pvParam != 0;
}
