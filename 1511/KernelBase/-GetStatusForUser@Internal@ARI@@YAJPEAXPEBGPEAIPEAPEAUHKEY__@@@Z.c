/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270
 * Callers:
 *     UpdatePackageStatusForUser @ 0x1800025C0 (UpdatePackageStatusForUser.c)
 *     GetPackageStatusForUser @ 0x1800351E0 (GetPackageStatusForUser.c)
 * Callees:
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800027FC (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18002D750 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18002D8CC (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002EB24 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180034C40 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int v8; // eax
  ULONG v9; // edi
  unsigned __int16 *v10; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v11; // r9
  HKEY v12; // r15
  NTSTATUS v13; // edi
  unsigned int v14; // edi
  const unsigned __int16 *v15; // r8
  LSTATUS Value; // eax
  HKEY v17; // rcx
  int v18; // eax
  unsigned __int64 v20; // r8
  ULONG v21; // eax
  ULONG v22; // ebx
  __int64 v23; // r8
  HKEY v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Type; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[232]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = Common::Security::NtSidToString(this, (PWCH *)cbData, &Type, a4);
  if ( v8 < 0 )
  {
    v9 = RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    v9 = RegOpenKeyExInternalW(HKEY_USERS, *(PCWSTR *)cbData, 0, 0x20019u, hKey, 0LL);
    Common::Security::NtFreeUserSidString(*(PCWSTR *)cbData, v10);
    if ( !v9 )
    {
      v12 = hKey[0];
      goto LABEL_4;
    }
  }
  v12 = v24;
LABEL_4:
  if ( v9 )
  {
LABEL_15:
    v20 = v9;
LABEL_16:
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (unsigned __int16 *)this, (void *)v20, v11);
    return v9;
  }
  RtlStringCchCopyW(
    (char *)SourceString,
    231LL,
    (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages\\");
  v13 = RtlStringCchCatW(SourceString, 231LL, (char *)a2);
  if ( v13 < 0 )
  {
    RegCloseKey(v12);
    v22 = RtlNtStatusToDosErrorNoTeb(v13);
    v23 = v22;
  }
  else
  {
    v14 = RegOpenKeyExInternalW(v12, SourceString, 0, a4 != 0LL ? 131099 : 131097, &v24, 0LL);
    RegCloseKey(v12);
    if ( v14 )
    {
      v21 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v14, a2, v15);
      v9 = v21;
      if ( v21 == 1168 )
      {
        *(_DWORD *)a3 = 0;
        if ( a4 )
          *(_QWORD *)a4 = 0LL;
        return 0LL;
      }
      v20 = v21;
      goto LABEL_16;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(v24, L"PackageStatus", 0LL, (LPDWORD)&Type, Data, cbData);
    v17 = v24;
    v9 = Value;
    if ( !a4 )
    {
      RegCloseKey(v24);
      v17 = 0LL;
      v24 = 0LL;
    }
    if ( v9 == 2 )
    {
      v18 = 0;
      goto LABEL_11;
    }
    if ( v9 )
    {
      if ( a4 )
        RegCloseKey(v17);
      goto LABEL_15;
    }
    if ( (_DWORD)Type == 4 )
    {
      v18 = *(_DWORD *)Data;
LABEL_11:
      *(_DWORD *)a3 = v18;
      if ( a4 )
        *(_QWORD *)a4 = v17;
      return 0LL;
    }
    if ( a4 )
      RegCloseKey(v17);
    v22 = 15701;
    v23 = 15701LL;
  }
  ARI::Internal::EtwGetPackageStatusForUserError(a2, (unsigned __int16 *)this, (void *)v23, v11);
  return v22;
}
