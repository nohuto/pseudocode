/*
 * XREFs of ?GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1804D3BA0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1804D43D0 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppNameFromAppId(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int AppNameFromAppId; // eax
  unsigned int v8; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveSourceAppName_Start);
  AppNameFromAppId = GenerateAppNameFromAppId(a2, a3, a4);
  v8 = AppNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveSourceAppName_Stop, AppNameFromAppId);
  return v8;
}
