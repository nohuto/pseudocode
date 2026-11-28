/*
 * XREFs of ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18052DAF4
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803FC130 (-GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@App.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803FCBA0 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803FCD60 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803FCF30 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18052D2F8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18052D350 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18052D528 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x18052DB98 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18052DFA4 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CallerIdentity::EnsureCallingProcessIsShellExperience(CallerIdentity *this)
{
  unsigned int v1; // ebx
  CallerIdentity *v2; // rcx
  void **v3; // r8
  unsigned __int16 **v4; // rdx
  signed int CallingProcessAppId; // eax
  const unsigned __int16 *v6; // rdx
  LPVOID pv; // [rsp+30h] [rbp+10h] BYREF
  CallerIdentity *v9; // [rsp+38h] [rbp+18h] BYREF

  v1 = 0;
  LOBYTE(pv) = 1;
  v9 = 0LL;
  if ( ((int)CallerIdentity::GetCallingProcessHandle((__int64)this, 2, (HANDLE *)&v9) < 0
     || (int)CallerIdentity::IsProcessAppContainer(v9, (bool *)&pv, v3) < 0
     || (_BYTE)pv)
    && (CallerIdentity::CheckCallerCapability(v2, (const unsigned __int16 *)&pv, (bool *)v3) < 0 || !(_BYTE)pv) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, v4);
    if ( CallingProcessAppId >= 0 )
      CallingProcessAppId = !CallerIdentity::IsShellExperienceAppId((LPCWCH)pv, v6) ? 0x80070005 : 0;
    v1 = CallingProcessAppId;
    CoTaskMemFree(pv);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v9);
  return v1;
}
