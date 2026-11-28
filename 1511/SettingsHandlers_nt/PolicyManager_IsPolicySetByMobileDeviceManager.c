/*
 * XREFs of PolicyManager_IsPolicySetByMobileDeviceManager @ 0x180214120
 * Callers:
 *     ?IsAllowedByCombinedPolicy@Policy@CreativeFramework@@YA_NPEBGAEBU_GUID@@@Z @ 0x180274ABC (-IsAllowedByCombinedPolicy@Policy@CreativeFramework@@YA_NPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1PolicyManagerScopeData@@QEAA@XZ @ 0x180213CE8 (--1PolicyManagerScopeData@@QEAA@XZ.c)
 *     ?EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z @ 0x1802143FC (-EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z.c)
 *     ?EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180214AF8 (-EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeDat.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180215C60 (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall PolicyManager_IsPolicySetByMobileDeviceManager(__int64 a1, const unsigned __int16 *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  HKEY v6; // rsi
  int AllProviderIds; // ebx
  int v8; // r8d
  LSTATUS v9; // eax
  signed int v10; // ebx
  unsigned int v11; // r15d
  bool v12; // zf
  BSTR v13; // rbx
  BSTR *v14; // r14
  OLECHAR *psz; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+58h] [rbp-A8h]
  __m128i si128; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  VARIANTARG pvarg; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = 0LL;
  LODWORD(psz) = 0;
  v6 = 0LL;
  hKey = 0LL;
  v17 = 0;
  VariantInit(&pvarg);
  SubKey[0] = 0;
  if ( L"Experience" && a2 && a3 )
  {
    *a3 = 0;
    AllProviderIds = StringCchPrintfW(
                       (unsigned __int16 *)SubKey,
                       260LL,
                       L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
                       L"Experience",
                       a2);
    if ( AllProviderIds >= 0 )
    {
      AllProviderIds = EnterprisePolicyManagerStore_GetAllProviderIds(
                         (unsigned int *)&psz,
                         (unsigned __int16 ***)&hKey,
                         v8);
      if ( AllProviderIds == -2147024894 )
      {
        v3 = 0LL;
        AllProviderIds = 0;
      }
      else
      {
        v6 = hKey;
        if ( hKey )
        {
          hKey = 0LL;
          v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
          v10 = v9;
          if ( v9 > 0 )
            v10 = (unsigned __int16)v9 | 0x80070000;
          if ( v10 < 0
            || (AllProviderIds = RegistryGetDwordEx(hKey, L"PerUser", &v17), RegCloseKey(hKey), AllProviderIds < 0) )
          {
            v17 = 0;
            AllProviderIds = 0;
          }
          v3 = (unsigned int)psz;
          v11 = 0;
          if ( (_DWORD)psz )
          {
            while ( 1 )
            {
              if ( *a3 )
                goto LABEL_28;
              v19 = 0LL;
              v22 = 19LL;
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              v20 = 0LL;
              if ( v17 )
              {
                psz = 0LL;
                AllProviderIds = DmGetCurrentUserSid((unsigned __int16 **)&psz);
                if ( AllProviderIds < 0 )
                  goto LABEL_24;
                v13 = SysAllocString(psz);
                *(_QWORD *)&v20 = v13;
                LocalFree(psz);
                v12 = v13 == 0LL;
                psz = 0LL;
              }
              else
              {
                *(_QWORD *)&v20 = SysAllocString(L"Device");
                v12 = (_QWORD)v20 == 0LL;
              }
              if ( v12 )
                break;
              *(_QWORD *)&v19 = SysAllocString(*((const OLECHAR **)v6 + v11));
              if ( !(_QWORD)v19 )
              {
                AllProviderIds = -2147024882;
                goto LABEL_24;
              }
              *((_QWORD *)&v20 + 1) = L"default";
              AllProviderIds = 0;
              *a3 = EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue(
                      (struct PolicyManagerScopeData *)&v19,
                      L"Experience",
                      a2,
                      &pvarg) >= 0;
              VariantClear(&pvarg);
              PolicyManagerScopeData::~PolicyManagerScopeData((OLECHAR **)&v19);
              if ( ++v11 >= (unsigned int)v3 )
                goto LABEL_28;
            }
            AllProviderIds = -2147024882;
LABEL_24:
            PolicyManagerScopeData::~PolicyManagerScopeData((OLECHAR **)&v19);
          }
        }
        else
        {
          v3 = (unsigned int)psz;
        }
      }
    }
  }
  else
  {
    AllProviderIds = -2147024809;
  }
LABEL_28:
  VariantClear(&pvarg);
  if ( v6 )
  {
    if ( (_DWORD)v3 )
    {
      v14 = (BSTR *)v6;
      do
      {
        SysFreeString(*v14);
        *v14++ = 0LL;
        --v3;
      }
      while ( v3 );
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)AllProviderIds;
}
