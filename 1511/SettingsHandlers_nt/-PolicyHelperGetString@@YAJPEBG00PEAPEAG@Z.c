/*
 * XREFs of ?PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z @ 0x180213EF8
 * Callers:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180274FE8 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1PolicyManagerScopeData@@QEAA@XZ @ 0x180213CE8 (--1PolicyManagerScopeData@@QEAA@XZ.c)
 *     ?EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG@Z @ 0x180214D8C (-EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180215C60 (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall PolicyHelperGetString(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v4; // rcx
  int CurrentUserSid; // ebx
  LSTATUS v7; // eax
  bool v8; // sf
  int Dword; // ebx
  unsigned int v10; // eax
  const unsigned __int16 *v11; // rdx
  bool v12; // zf
  BSTR v13; // rbx
  unsigned int v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v19[2]; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  v20 = 19LL;
  v15[0] = 0;
  SubKey[0] = 0;
  v4 = 0LL;
  v17 = 0LL;
  *(_OWORD *)v18 = 0LL;
  v19[1] = _mm_load_si128((const __m128i *)&_xmm);
  v19[0] = 0LL;
  if ( a4 && L"Start" && L"StartLayout" )
  {
    SubKey[0] = 0;
    CurrentUserSid = StringCchPrintfW(
                       (unsigned __int16 *)SubKey,
                       260LL,
                       L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
                       L"Start",
                       L"StartLayout");
    if ( CurrentUserSid < 0 )
      goto LABEL_23;
    hKey = 0LL;
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
    v8 = v7 < 0;
    if ( v7 > 0 )
      v8 = 1;
    if ( v8 || (Dword = RegistryGetDwordEx(hKey, L"PerUser", v15), RegCloseKey(hKey), Dword < 0) )
    {
      v10 = 0;
      v15[0] = 0;
    }
    else
    {
      v10 = v15[0];
    }
    if ( v10 )
    {
      hKey = 0LL;
      CurrentUserSid = DmGetCurrentUserSid((unsigned __int16 **)&hKey);
      if ( CurrentUserSid < 0 )
        goto LABEL_23;
      v13 = SysAllocString((const OLECHAR *)hKey);
      *(_QWORD *)&v19[0] = v13;
      LocalFree(hKey);
      v12 = v13 == 0LL;
    }
    else
    {
      *(_QWORD *)&v19[0] = SysAllocString(L"Device");
      v12 = *(_QWORD *)&v19[0] == 0LL;
    }
    if ( v12 )
    {
      CurrentUserSid = -2147024882;
      goto LABEL_23;
    }
    CurrentUserSid = EnterprisePolicyManagerStore_GetStringPolicyValue(
                       (struct PolicyManagerScopeData *)v18,
                       v11,
                       L"Start",
                       L"StartLayout",
                       &v17);
    if ( CurrentUserSid >= 0 )
    {
      *a4 = v17;
      goto LABEL_23;
    }
    v4 = v17;
  }
  else
  {
    CurrentUserSid = -2147024809;
  }
  if ( v4 )
    CoTaskMemFree(v4);
LABEL_23:
  PolicyManagerScopeData::~PolicyManagerScopeData((OLECHAR **)v18);
  return (unsigned int)CurrentUserSid;
}
