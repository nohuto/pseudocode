/*
 * XREFs of ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x1804B095C
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x18036D120 (-GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@App.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18036DC30 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x18036DDE0 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x18036DFB0 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804AFD40 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1804B0804 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x1804B09CC (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CallerIdentity::EnsureCallingProcessIsShellExperience(CallerIdentity *this, __int64 a2, void **a3)
{
  unsigned __int16 **v4; // rdx
  const unsigned __int16 *v5; // rdx
  signed int CallingProcessAppId; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CallerIdentity::CheckCallerCapability(
              (CallerIdentity *)L"shellExperience",
              (const unsigned __int16 *)&pv,
              a3) >= 0
    && (_BYTE)pv )
  {
    return 0LL;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, v4);
  if ( CallingProcessAppId >= 0 )
    CallingProcessAppId = !CallerIdentity::IsShellExperienceAppId((LPCWCH)pv, v5) ? 0x80070005 : 0;
  CoTaskMemFree(pv);
  return (unsigned int)CallingProcessAppId;
}
