/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005009C
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x1800501F0 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x1800505E4 (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180050808 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1803BFDC8 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        bool *pfShouldLaunch)
{
  signed int PackageFullNameFromAppId; // ebx
  CApplicationPreLaunch *v6; // rcx
  CApplicationPreLaunch *v7; // rcx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  int v10; // eax
  bool v11; // di
  int v13; // r15d
  unsigned int v14; // esi
  CApplicationPreLaunch *v15; // rcx
  _SID_AND_ATTRIBUTES *v16; // rcx
  signed int LastError; // eax
  signed int v18; // eax
  __int64 fFullTrust; // [rsp+20h] [rbp-30h] OVERLAPPED BYREF
  _SID_AND_ATTRIBUTES *pCapabilities; // [rsp+28h] [rbp-28h] BYREF
  HMODULE hLibModule; // [rsp+30h] [rbp-20h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszPackageFullName; // [rsp+38h] [rbp-18h] BYREF
  CApplicationPreLaunch *cCapabilities; // [rsp+90h] [rbp+40h] BYREF
  int fPrelaunchDisabled; // [rsp+A0h] [rbp+50h] BYREF
  _PL_ELIGIBILITY Eligible; // [rsp+A8h] [rbp+58h] BYREF

  cCapabilities = this;
  pszPackageFullName._cchStringData = -1LL;
  pszPackageFullName._pszStringData = 0LL;
  *pfShouldLaunch = 0;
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
                                 &fPrelaunchDisabled,
                                 fFullTrust);
    if ( PackageFullNameFromAppId >= 0 )
    {
      if ( fPrelaunchDisabled )
      {
        *pfShouldLaunch = 0;
      }
      else
      {
        PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(
                                     v6,
                                     pszAppUserModelId,
                                     (unsigned int *)&cCapabilities);
        if ( PackageFullNameFromAppId >= 0 )
        {
          if ( (_DWORD)cCapabilities )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         v7,
                                         pszAppUserModelId,
                                         (int *)&cCapabilities);
            if ( PackageFullNameFromAppId >= 0 && !(_DWORD)cCapabilities )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              hLibModule = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v10 = ((__int64 (__fastcall *)(const wchar_t *, _PL_ELIGIBILITY *))ProcAddress)(
                          pszAppUserModelId,
                          &Eligible);
                  PackageFullNameFromAppId = v10;
                  if ( v10 > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)v10 | 0x80070000;
                  if ( PackageFullNameFromAppId >= 0 )
                  {
                    if ( Eligible )
                    {
                      v11 = 1;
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
                          if ( (_DWORD)cCapabilities )
                          {
                            do
                            {
                              if ( *GetSidSubAuthorityCount(pCapabilities[v14].Sid) == 5 )
                                v13 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                         v15,
                                         pCapabilities[v14].Sid);
                              ++v14;
                            }
                            while ( v14 < (unsigned int)cCapabilities );
                            if ( !v13 )
                              v11 = 0;
                          }
                          v16 = pCapabilities;
                          *pfShouldLaunch = v11;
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
                FreeLibrary(hLibModule);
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
  }
  if ( pszPackageFullName._pszStringData )
    CoTaskMemFree(pszPackageFullName._pszStringData);
  return (unsigned int)PackageFullNameFromAppId;
}
