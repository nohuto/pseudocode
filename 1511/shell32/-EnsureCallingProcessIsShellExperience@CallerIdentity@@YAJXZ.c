/*
 * XREFs of ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18055E81C
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803D7170 (-GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@App.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803D7C90 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803D7E50 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803D8100 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18055E9F0 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18055EA48 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18055ED4C (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x18055EDE0 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CallerIdentity::EnsureCallingProcessIsShellExperience(CallerIdentity *this)
{
  unsigned int v1; // ebx
  bool *v2; // r8
  unsigned __int16 **v3; // rdx
  signed int CallingProcessAppId; // eax
  const unsigned __int16 *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  CallerIdentity *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  LOBYTE(pv) = 1;
  v8 = 0LL;
  if ( (int)CallerIdentity::GetCallingProcessHandle(this, 2LL, &v8) < 0
    || (int)CallerIdentity::IsProcessAppContainer(v8, &pv, v2) < 0
    || (_BYTE)pv )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, v3);
    if ( CallingProcessAppId >= 0 )
      CallingProcessAppId = !CallerIdentity::IsShellExperienceAppId((LPCWCH)pv, v5) ? 0x80070005 : 0;
    v1 = CallingProcessAppId;
    CoTaskMemFree(pv);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v8);
  return v1;
}
