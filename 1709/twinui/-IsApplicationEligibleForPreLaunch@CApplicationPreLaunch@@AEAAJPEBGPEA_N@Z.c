/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005C314
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18005BDD0 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x18005BFCC (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x18005C6A8 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800F8A54 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x18038A6E8 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        wchar_t *pszAppUserModelId,
        bool *pfShouldLaunch)
{
  bool v3; // di
  int PackageFullNameFromAppId; // ebx
  CApplicationPreLaunch *v8; // rcx
  HMODULE Library; // rax
  HMODULE v10; // r13
  FARPROC ProcAddress; // rax
  int v12; // eax
  int v13; // r15d
  unsigned int v14; // r14d
  CApplicationPreLaunch *v15; // rcx
  _SID_AND_ATTRIBUTES *v16; // rcx
  signed int LastError; // eax
  signed int v18; // eax
  _PL_ELIGIBILITY Eligible; // [rsp+30h] [rbp-30h] BYREF
  int fFullTrust; // [rsp+34h] [rbp-2Ch] BYREF
  _SID_AND_ATTRIBUTES *pCapabilities; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszPackageFullName; // [rsp+40h] [rbp-20h] BYREF
  unsigned int cCapabilities; // [rsp+B0h] [rbp+50h] BYREF
  int fPrelaunchDisabled; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  memset(&pszPackageFullName, 0, sizeof(pszPackageFullName));
  *pfShouldLaunch = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPackageFullName);
  pszPackageFullName._cchStringData = -1LL;
  pszPackageFullName._cchStringDataCapacity = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               pszAppUserModelId,
                               &pszPackageFullName._pszStringData);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(
                                 pszPackageFullName._pszStringData,
                                 pszAppUserModelId,
                                 1114116LL,
                                 &fPrelaunchDisabled);
    if ( PackageFullNameFromAppId >= 0 && fPrelaunchDisabled
      || CompareStringOrdinal(pszAppUserModelId, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2
      && IsBrowserReplacementFeaturePresent() )
    {
      *pfShouldLaunch = 0;
    }
    else if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(this, pszAppUserModelId, &cCapabilities);
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( cCapabilities )
        {
          PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                       v8,
                                       pszAppUserModelId,
                                       (int *)&cCapabilities);
          if ( PackageFullNameFromAppId >= 0 && !cCapabilities )
          {
            Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
            v10 = Library;
            if ( Library )
            {
              ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
              if ( ProcAddress )
              {
                v12 = ((__int64 (__fastcall *)(wchar_t *, _PL_ELIGIBILITY *))ProcAddress)(pszAppUserModelId, &Eligible);
                PackageFullNameFromAppId = v12;
                if ( v12 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v12 | 0x80070000;
                if ( PackageFullNameFromAppId >= 0 )
                {
                  if ( Eligible )
                  {
                    if ( Eligible == PlEligible )
                    {
                      *pfShouldLaunch = 1;
                    }
                    else if ( Eligible == PlEligibleCheckCapabilities )
                    {
                      PackageFullNameFromAppId = AppXGetPackageCapabilities(
                                                   pszPackageFullName._pszStringData,
                                                   &fFullTrust,
                                                   &pCapabilities,
                                                   &cCapabilities);
                      if ( PackageFullNameFromAppId >= 0 )
                      {
                        v13 = 1;
                        v14 = 0;
                        if ( !cCapabilities )
                          goto LABEL_28;
                        do
                        {
                          if ( *GetSidSubAuthorityCount(pCapabilities[v14].Sid) == 5 )
                            v13 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                     v15,
                                     pCapabilities[v14].Sid);
                          ++v14;
                        }
                        while ( v14 < cCapabilities );
                        if ( v13 )
LABEL_28:
                          v3 = 1;
                        v16 = pCapabilities;
                        *pfShouldLaunch = v3;
                        AppXFreeMemory(v16);
                      }
                    }
                  }
                  else
                  {
                    *pfShouldLaunch = 0;
                  }
                }
              }
              else
              {
                LastError = GetLastError();
                PackageFullNameFromAppId = LastError;
                if ( LastError > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)LastError | 0x80070000;
              }
              FreeLibrary(v10);
            }
            else
            {
              v18 = GetLastError();
              PackageFullNameFromAppId = v18;
              if ( v18 > 0 )
                PackageFullNameFromAppId = (unsigned __int16)v18 | 0x80070000;
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPackageFullName);
  return (unsigned int)PackageFullNameFromAppId;
}
