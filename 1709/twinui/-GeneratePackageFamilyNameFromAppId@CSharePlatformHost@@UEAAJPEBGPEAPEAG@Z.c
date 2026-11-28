/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803B6800
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803B6F40 (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GeneratePackageFamilyNameFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        wchar_t **ppszAppPackageFamilyName)
{
  unsigned int PackageFamilyNameFromAppId; // eax
  unsigned int v6; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_RetrievePackageFamilyName_Start);
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(pszAppId, ppszAppPackageFamilyName);
  v6 = PackageFamilyNameFromAppId;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrievePackageFamilyName_Stop,
      PackageFamilyNameFromAppId);
  return v6;
}
