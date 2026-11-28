/*
 * XREFs of ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4
 * Callers:
 *     _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator() @ 0x180026830 (_lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator().c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x1804F8088 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     _lambda_658a3fa816ed063ab2a742e9c2daa15b_::operator() @ 0x180591728 (_lambda_658a3fa816ed063ab2a742e9c2daa15b_--operator().c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180591868 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180591A50 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180591D24 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x180026644 (-GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1801D7FF4 (IsWPDeveloperAppAllowedPresent.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1804E806C (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?ConvertInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180581A4C (-ConvertInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?Reset@?$SP@UWS_WSCACHE_HANDLE@@V?$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ @ 0x180581C38 (-Reset@-$SP@UWS_WSCACHE_HANDLE@@V-$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ.c)
 *     sub_180581C60 @ 0x180581C60 (sub_180581C60.c)
 *     SHA256Final @ 0x180597F4C (SHA256Final.c)
 *     SHA256Update @ 0x180598B30 (SHA256Update.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
        CallerIdentity::ApiPolicyChecker *this,
        unsigned __int16 *a2,
        int *a3)
{
  unsigned __int16 *v4; // r13
  signed int PackageActivationSettings; // esi
  LONG PackagesByPackageFamily; // eax
  _DWORD *v7; // r14
  unsigned __int64 v8; // rdx
  UINT32 v9; // eax
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // r8d
  int v15; // r9d
  unsigned __int64 v16; // rbx
  int v17; // edi
  int v18; // ecx
  bool v19; // zf
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  DirectUI *v23; // rcx
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 count; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT32 bufferLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR packageFullNames; // [rsp+58h] [rbp-B0h] BYREF
  PCWSTR packageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  __int64 v32; // [rsp+70h] [rbp-98h]
  const unsigned __int16 *v33; // [rsp+78h] [rbp-90h]
  int v34; // [rsp+80h] [rbp-88h] BYREF
  char *v35; // [rsp+88h] [rbp-80h]
  char v36; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v37[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp-68h]
  int v39; // [rsp+A8h] [rbp-60h]
  int v40; // [rsp+ACh] [rbp-5Ch]
  int v41; // [rsp+B0h] [rbp-58h]
  __int64 v42; // [rsp+B4h] [rbp-54h]
  int v43; // [rsp+BCh] [rbp-4Ch]
  _BYTE v44[32]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR buffer[128]; // [rsp+128h] [rbp+20h] BYREF

  v33 = a2;
  *(_DWORD *)a2 = 0;
  packageFamilyName = 0LL;
  v31 = 0LL;
  v4 = a2;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFamilyName);
  v31 = -1LL;
  v32 = -1LL;
  PackageActivationSettings = ParseAppUserModelId(
                                (const unsigned __int16 *)this,
                                (unsigned __int16 **)&packageFamilyName,
                                0LL);
  if ( PackageActivationSettings >= 0 )
  {
    count = 1;
    bufferLength[1] = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(
                                packageFamilyName,
                                &count,
                                &packageFullNames,
                                &bufferLength[1],
                                buffer);
    PackageActivationSettings = PackagesByPackageFamily;
    if ( PackagesByPackageFamily > 0 )
      PackageActivationSettings = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    if ( PackageActivationSettings >= 0 && count == 1 )
    {
      if ( (unsigned __int8)IsWPDeveloperAppAllowedPresent() )
      {
        PackageActivationSettings = WPDeveloperAppAllowed(packageFullNames, bufferLength);
      }
      else
      {
        v7 = 0LL;
        PackageActivationSettings = IsDeveloperModeEnabled(&v24);
        if ( PackageActivationSettings >= 0 )
        {
          v9 = v24;
          if ( (_DWORD)v24 )
          {
LABEL_9:
            bufferLength[0] = v9;
            goto LABEL_10;
          }
          v25 = 0LL;
          PackageActivationSettings = 0;
          v11 = DirectUI::HAlloc((DirectUI *)0x18, v8);
          SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset(&v25);
          v25 = 0LL;
          if ( v11 )
          {
            *(_QWORD *)v11 = 3LL;
            v7 = v11;
            v11[2] = 0;
            *((_QWORD *)v11 + 2) = 0LL;
          }
          else
          {
            PackageActivationSettings = -2147024882;
          }
          SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset(&v25);
          if ( PackageActivationSettings < 0 )
          {
LABEL_10:
            if ( v7 )
            {
              if ( *v7 == 2 )
              {
                v21 = 0;
                if ( v7[2] )
                {
                  do
                  {
                    v22 = *((_QWORD *)v7 + 2);
                    if ( *(_DWORD *)(v22 + 72LL * v21 + 48) )
                    {
                      DirectUI::HFree(*(DirectUI **)(v22 + 72LL * v21 + 40), (void *)v8);
                      *(_QWORD *)(*((_QWORD *)v7 + 2) + 72LL * v21 + 40) = 0LL;
                    }
                    ++v21;
                  }
                  while ( v21 < v7[2] );
                  v4 = (unsigned __int16 *)v33;
                }
              }
              v23 = (DirectUI *)*((_QWORD *)v7 + 2);
              if ( v23 )
              {
                DirectUI::HFree(v23, (void *)v8);
                *((_QWORD *)v7 + 2) = 0LL;
              }
              *(_QWORD *)(v7 + 1) = 0LL;
              DirectUI::HFree((DirectUI *)v7, (void *)v8);
            }
            goto LABEL_11;
          }
          if ( !v7 )
          {
            PackageActivationSettings = -2147024809;
            goto LABEL_11;
          }
          v25 = 0LL;
          v13 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::ConvertInternal(v12, v8, &v25);
          v16 = v25;
          v17 = v13;
          if ( v13 >= 0 )
          {
            if ( v25 )
              v18 = *(_DWORD *)(v25 - 4);
            else
              v18 = 0;
            v17 = 0;
            if ( !v18 || (v14 = 2 * v18, (unsigned int)(2 * v18) >> 1 == v18) )
            {
              v37[0] = 1779033703;
              v37[1] = -1150833019;
              v38 = 0xA54FF53A3C6EF372uLL;
              v39 = 1359893119;
              v40 = -1694144372;
              v41 = 528734635;
              v42 = 1541459225LL;
              v43 = 0;
              SHA256Update(v37, v25);
              SHA256Final(v37, v44);
            }
            else
            {
              v17 = -2147024362;
            }
          }
          if ( v16 )
            DirectUI::HFree((DirectUI *)(v16 - 4), (void *)v8);
          if ( v17 >= 0 )
          {
            v17 = sub_180581C60(*v7, (unsigned int)v44, v14, v15, (__int64)&v34, (__int64)&v26);
            if ( v17 >= 0 )
            {
              if ( *v7 )
              {
                if ( *v7 == 1 )
                {
                  v19 = v26 == 36;
                  goto LABEL_43;
                }
                if ( *v7 != 2 )
                {
                  if ( *v7 != 3 )
                  {
                    PackageActivationSettings = -2147024809;
                    goto LABEL_10;
                  }
                  v19 = v26 == 16;
LABEL_43:
                  if ( !v19 )
                  {
LABEL_44:
                    PackageActivationSettings = -2147024883;
                    goto LABEL_10;
                  }
                  goto LABEL_55;
                }
                if ( v26 < 0x10 )
                  goto LABEL_44;
                if ( v34 )
                {
                  v35 = &v36;
                  v8 = 24 * v34 / 0x18u;
                  if ( (_DWORD)v8 == v34 && (unsigned int)(24 * v34 + 16) >= 0x10 )
                    v17 = -2147024883;
                  else
                    v17 = -2147024362;
                }
                else
                {
                  v35 = 0LL;
                  v17 = 0;
                }
              }
              else
              {
                v20 = v17;
                if ( v26 != 8 )
                  v20 = -2147024883;
                v17 = v20;
              }
            }
          }
LABEL_55:
          if ( (unsigned int)(v17 + 805264767) <= 2 )
          {
            v9 = v24;
            goto LABEL_9;
          }
          PackageActivationSettings = v17;
          if ( v17 >= 0 )
          {
            v9 = v24;
            if ( v34 == 1 )
              v9 = 1;
            LODWORD(v24) = v9;
            goto LABEL_9;
          }
          goto LABEL_10;
        }
      }
LABEL_11:
      if ( PackageActivationSettings >= 0 )
      {
        if ( bufferLength[0] )
        {
          PackageActivationSettings = GetPackageActivationSettings(
                                        packageFullNames,
                                        (enum PACKAGEACTIVATIONSETTINGS *)&v24);
          if ( PackageActivationSettings >= 0 && (v24 & 2) != 0 )
            *(_DWORD *)v4 = 1;
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFamilyName);
  return (unsigned int)PackageActivationSettings;
}
