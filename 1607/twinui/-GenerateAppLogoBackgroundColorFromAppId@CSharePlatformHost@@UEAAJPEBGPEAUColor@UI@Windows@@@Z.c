/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z @ 0x1804D3AC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z @ 0x1804D4158 (-GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoBackgroundColorFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::UI::Color *a3)
{
  int AppLogoBackgroundColorFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveLogoBackgroundColor_Start);
  AppLogoBackgroundColorFromAppId = GenerateAppLogoBackgroundColorFromAppId(a2, a3);
  v6 = AppLogoBackgroundColorFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &SharingManager_RetrieveLogoBackgroundColor_Stop,
      AppLogoBackgroundColorFromAppId);
  return v6;
}
