/*
 * XREFs of ?GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1803B66E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1803B6E9C (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppNameFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        AppNameType preferredNameType,
        wchar_t **ppszTitle)
{
  unsigned int AppNameFromAppId; // eax
  unsigned int v8; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_RetrieveSourceAppName_Start);
  AppNameFromAppId = GenerateAppNameFromAppId(pszAppId, preferredNameType, ppszTitle);
  v8 = AppNameFromAppId;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_RetrieveSourceAppName_Stop, AppNameFromAppId);
  return v8;
}
