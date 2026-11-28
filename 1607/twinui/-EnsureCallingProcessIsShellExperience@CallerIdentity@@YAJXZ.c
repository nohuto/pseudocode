/*
 * XREFs of ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180590754
 * Callers:
 *     ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x180453850 (-ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z.c)
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x180453C30 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z @ 0x180454030 (-GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetRecentItems@PenWorkspaceDiscoverBroker@@UEAAJHPEAPEAUIObjectArray@@@Z @ 0x1804540B0 (-GetRecentItems@PenWorkspaceDiscoverBroker@@UEAAJHPEAPEAUIObjectArray@@@Z.c)
 *     ?HaveUsedPen@PenWorkspaceDiscoverBroker@@UEAAJPEAH@Z @ 0x1804541F0 (-HaveUsedPen@PenWorkspaceDiscoverBroker@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180043904 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180163BE8 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180590534 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CallerIdentity::EnsureCallingProcessIsShellExperience(CallerIdentity *this)
{
  unsigned int v1; // ebx
  void **v2; // r8
  unsigned __int16 **v3; // rdx
  signed int CallingProcessAppId; // eax
  const unsigned __int16 *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp+10h] BYREF
  CallerIdentity *v8; // [rsp+38h] [rbp+18h] BYREF

  v1 = 0;
  LOBYTE(pv) = 1;
  v8 = 0LL;
  if ( ((int)CallerIdentity::GetCallingProcessHandle(0x1000u, 2, (HANDLE *)&v8) < 0
     || (int)CallerIdentity::IsProcessAppContainer(v8, (bool *)&pv, v2) < 0
     || (_BYTE)pv)
    && ((int)CallerIdentity::CheckCallerCapability(
               (CallerIdentity *)L"shellExperience",
               (const unsigned __int16 *)&pv,
               (bool *)v2) < 0
     || !(_BYTE)pv) )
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
