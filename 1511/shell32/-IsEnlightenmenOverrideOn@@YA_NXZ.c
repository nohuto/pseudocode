/*
 * XREFs of ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803D7DF4
 * Callers:
 *     ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x1803D75C0 (-get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803D7C90 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803D7E50 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool IsEnlightenmenOverrideOn(void)
{
  _BYTE v1[8]; // [rsp+20h] [rbp-18h] BYREF

  return SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"LaunchConfirmationOverride",
           v1) >= 0;
}
