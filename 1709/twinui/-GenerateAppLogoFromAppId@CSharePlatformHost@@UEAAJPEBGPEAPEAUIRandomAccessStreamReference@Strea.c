/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803B6670
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803B6CE8 (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        Windows::Storage::Streams::IRandomAccessStreamReference **ppAppLogo)
{
  unsigned int AppLogoFromAppId; // eax
  unsigned int v6; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_RetrieveSquare30x30Logo_Start);
  AppLogoFromAppId = GenerateAppLogoFromAppId(pszAppId, ppAppLogo);
  v6 = AppLogoFromAppId;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_RetrieveSquare30x30Logo_Stop, AppLogoFromAppId);
  return v6;
}
