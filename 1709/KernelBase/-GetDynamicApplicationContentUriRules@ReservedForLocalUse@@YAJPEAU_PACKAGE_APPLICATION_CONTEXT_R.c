/*
 * XREFs of ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800D18C8
 * Callers:
 *     GetPackageApplicationProperty @ 0x18007C9C0 (GetPackageApplicationProperty.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x1800D180C (-EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800D4440 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r14d
  const WCHAR *v11; // r8
  unsigned int v12; // eax
  const unsigned __int16 *v13; // r9
  HKEY v14; // rcx
  HKEY v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  int v19; // r13d
  unsigned int v20; // eax
  const unsigned __int16 *v21; // r9
  unsigned __int64 v22; // rdx
  unsigned int v23; // r14d
  unsigned int v24; // eax
  DWORD cbData; // [rsp+30h] [rbp-39h] BYREF
  DWORD Type; // [rsp+34h] [rbp-35h] BYREF
  int v27; // [rsp+38h] [rbp-31h]
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-21h] BYREF
  HKEY v30; // [rsp+50h] [rbp-19h] BYREF
  LPBYTE lpData; // [rsp+58h] [rbp-11h]
  unsigned int v32; // [rsp+60h] [rbp-9h] BYREF
  WCHAR ValueName[12]; // [rsp+68h] [rbp-1h] BYREF

  v4 = 0;
  if ( (*((_BYTE *)this + 7) & 1) == 0 )
  {
    *(_DWORD *)a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  v10 = RegOpenKeyExInternalW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
          0,
          0x20019u,
          &hKey,
          0LL);
  if ( v10 == 2 )
  {
LABEL_6:
    *(_DWORD *)a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( v10 )
  {
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
LABEL_10:
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v10,
      v11,
      v9);
    return v10;
  }
  cbData = 4;
  v12 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
  v10 = v12;
  if ( v12 == 2 )
  {
    v14 = hKey;
LABEL_14:
    RegCloseKey(v14);
    goto LABEL_6;
  }
  if ( v12 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v12,
      L"EnableDynamicContentUriRules",
      v13);
    goto LABEL_19;
  }
  if ( Type != 4 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)0x3D59,
      L"EnableDynamicContentUriRules",
      v13);
    v10 = 15705;
LABEL_19:
    v15 = hKey;
LABEL_20:
    RegCloseKey(v15);
    return v10;
  }
  v14 = hKey;
  if ( !*(_DWORD *)Data )
    goto LABEL_14;
  v10 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0, 0x20019u, &v30, 0LL);
  RegCloseKey(hKey);
  if ( v10 == 2 )
    goto LABEL_6;
  if ( v10 )
  {
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
    goto LABEL_10;
  }
  v17 = *(_DWORD *)a2;
  v18 = 1;
  v27 = 1;
  v19 = 0;
  while ( 1 )
  {
    if ( v17 <= 2 )
    {
      lpData = 0LL;
      cbData = 0;
    }
    else
    {
      lpData = (LPBYTE)a4 + 2;
      cbData = v17 - 2;
    }
    Common::UInt32::Encode(v18, ValueName, v16, &v32);
    v20 = RegQueryValueExW(v30, ValueName, 0LL, &Type, lpData, &cbData);
    v10 = v20;
    if ( v20 == 2 )
      break;
    v22 = cbData;
    if ( v20 == 234 )
      goto LABEL_33;
    if ( v20 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)v20,
        ValueName,
        v21);
LABEL_47:
      v15 = v30;
      goto LABEL_20;
    }
    if ( v17 < (unsigned __int64)cbData + 2 )
    {
LABEL_33:
      a4 = 0LL;
      v19 += cbData + 2;
      v17 = 0;
    }
    if ( Type != 1 || !cbData || (cbData & 1) != 0 )
    {
LABEL_46:
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesInvalid,
        (const struct _EVENT_DESCRIPTOR *)0x3D59,
        ValueName,
        v21);
      v10 = 15705;
      goto LABEL_47;
    }
    if ( !v20 && v17 > (unsigned __int64)cbData + 2 )
    {
      if ( a4 )
      {
        if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
          goto LABEL_46;
        *(_WORD *)a4 = 43;
        *((_WORD *)a4 + (v22 >> 1)) = 0;
        a4 = (unsigned int *)((char *)a4 + v22 + 2);
        v17 += -2 - v22;
      }
      v19 += v22 + 2;
    }
    v18 = v27 + 1;
    v27 = v18;
    if ( v18 > 0x64 )
      goto LABEL_49;
  }
  v18 = v27;
LABEL_49:
  RegCloseKey(v30);
  v23 = v18 - 1;
  if ( a4 && v17 >= 2 )
    *(_WORD *)a4 = 0;
  v24 = v19 + 2;
  if ( !v19 )
    v24 = 0;
  if ( a3 )
    *a3 = v23;
  if ( *(_DWORD *)a2 < v24 )
    v4 = 122;
  *(_DWORD *)a2 = v24;
  return v4;
}
