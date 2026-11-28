/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803EBC00
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803EC278 (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        Windows::Storage::Streams::IRandomAccessStreamReference **ppAppLogo)
{
  unsigned int AppLogoFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveSquare30x30Logo_Start);
  AppLogoFromAppId = GenerateAppLogoFromAppId(pszAppId, ppAppLogo);
  v6 = AppLogoFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveSquare30x30Logo_Stop, AppLogoFromAppId);
  return v6;
}
