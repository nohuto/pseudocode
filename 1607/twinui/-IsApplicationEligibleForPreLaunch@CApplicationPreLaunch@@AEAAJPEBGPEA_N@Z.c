/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180157698
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180157800 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x18015707C (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180157520 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1804A7A28 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        CallerIdentity *a2,
        bool *a3)
{
  bool v3; // di
  unsigned __int16 **v6; // r8
  int PackageFullNameFromAppId; // ebx
  CApplicationPreLaunch *v8; // rcx
  CApplicationPreLaunch *v9; // rcx
  HMODULE Library; // rax
  HMODULE v11; // r12
  FARPROC ProcAddress; // rax
  int v13; // eax
  int v15; // r15d
  unsigned int v16; // esi
  CApplicationPreLaunch *v17; // rcx
  __int64 v18; // rcx
  signed int LastError; // eax
  signed int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 v23[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  CApplicationPreLaunch *v26; // [rsp+90h] [rbp+40h] BYREF
  int v27; // [rsp+A0h] [rbp+50h] BYREF
  int v28; // [rsp+A8h] [rbp+58h] BYREF

  v26 = this;
  v3 = 0;
  *(_QWORD *)v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  *a3 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  v24 = -1LL;
  v25 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, v23, v6);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(*(_QWORD *)v23, a2, 1114116LL, &v27, v21);
    if ( PackageFullNameFromAppId >= 0 )
    {
      if ( v27 )
      {
        *a3 = 0;
      }
      else
      {
        PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(
                                     v8,
                                     (const unsigned __int16 *)a2,
                                     (unsigned int *)&v26);
        if ( PackageFullNameFromAppId >= 0 )
        {
          if ( (_DWORD)v26 )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         v9,
                                         (const WCHAR *)a2,
                                         (int *)&v26);
            if ( PackageFullNameFromAppId >= 0 && !(_DWORD)v26 )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              v11 = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v13 = ((__int64 (__fastcall *)(CallerIdentity *, int *))ProcAddress)(a2, &v28);
                  PackageFullNameFromAppId = v13;
                  if ( v13 > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)v13 | 0x80070000;
                  if ( PackageFullNameFromAppId >= 0 )
                  {
                    if ( v28 )
                    {
                      if ( v28 == 2 )
                      {
                        *a3 = 1;
                      }
                      else if ( v28 == 1 )
                      {
                        PackageFullNameFromAppId = AppXGetPackageCapabilities(*(_QWORD *)v23, &v21, &v22, &v26);
                        if ( PackageFullNameFromAppId >= 0 )
                        {
                          v15 = 1;
                          v16 = 0;
                          if ( !(_DWORD)v26 )
                            goto LABEL_27;
                          do
                          {
                            if ( *GetSidSubAuthorityCount(*(PSID *)(v22 + 16LL * v16)) == 5 )
                              v15 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                       v17,
                                       *(void **)(v22 + 16LL * v16));
                            ++v16;
                          }
                          while ( v16 < (unsigned int)v26 );
                          if ( v15 )
LABEL_27:
                            v3 = 1;
                          v18 = v22;
                          *a3 = v3;
                          AppXFreeMemory(v18);
                        }
                      }
                    }
                    else
                    {
                      *a3 = 0;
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
                FreeLibrary(v11);
              }
              else
              {
                v20 = GetLastError();
                PackageFullNameFromAppId = v20;
                if ( v20 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v20 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  return (unsigned int)PackageFullNameFromAppId;
}
