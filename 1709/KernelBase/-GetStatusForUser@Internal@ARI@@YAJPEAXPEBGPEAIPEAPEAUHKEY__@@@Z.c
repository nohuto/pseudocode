/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180052F90
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180005080 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     GetPackageStatusForUser @ 0x180053190 (GetPackageStatusForUser.c)
 *     GetPackageStatusForUserSid @ 0x1800540E0 (GetPackageStatusForUserSid.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180051F54 (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x180051F7C (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180052D08 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800D2114 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int v8; // eax
  int v9; // esi
  unsigned int v10; // ebp
  ULONG v11; // edi
  unsigned __int16 *v12; // rdx
  int v13; // r9d
  HKEY v14; // rdi
  __int64 v15; // rdx
  WCHAR *v16; // rax
  WCHAR v17; // cx
  NTSTATUS v18; // ebx
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // r8
  LSTATUS Value; // eax
  int v22; // r9d
  HKEY v23; // rcx
  unsigned int v24; // ebx
  ULONG v26; // ebx
  int v27; // r9d
  unsigned __int16 *Type; // [rsp+30h] [rbp-258h] BYREF
  HKEY v29; // [rsp+38h] [rbp-250h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-248h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-240h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SourceString[232]; // [rsp+60h] [rbp-228h] BYREF

  v8 = Common::Security::NtSidToString(this, (PWCH *)cbData, &Type, a4);
  if ( v8 < 0 )
  {
    v9 = 0;
    v10 = 131097;
    v11 = RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    v9 = 0;
    v10 = 131097;
    v11 = RegOpenKeyExInternalW(HKEY_USERS, *(PCWSTR *)cbData, 0, 0x20019u, hKey, 0LL);
    Common::Security::NtFreeUserSidString(*(PCWSTR *)cbData, v12);
    if ( !v11 )
      goto LABEL_3;
  }
  if ( v11 )
  {
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)v11, v13);
    return v11;
  }
LABEL_3:
  v14 = hKey[0];
  v15 = 231LL;
  v16 = SourceString;
  while ( v15 != -2147483415 )
  {
    v17 = *(WCHAR *)((char *)v16
                   + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                              "Repository\\Packages\\"
                   - (char *)SourceString);
    if ( !v17 )
      break;
    *v16++ = v17;
    if ( !--v15 )
    {
      --v16;
      break;
    }
  }
  *v16 = 0;
  v18 = RtlStringCchCatW(SourceString, 231LL, (char *)a2);
  if ( v18 < 0 )
  {
    RegCloseKey(v14);
    v26 = RtlNtStatusToDosErrorNoTeb(v18);
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)v26, v27);
    return v26;
  }
  if ( a4 )
    v10 = 131099;
  v19 = RegOpenKeyExInternalW(v14, SourceString, 0, v10, &v29, 0LL);
  RegCloseKey(v14);
  if ( v19 )
  {
    v24 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v19, a2, v20);
    if ( v24 == 1168 )
    {
      *(_DWORD *)a3 = 0;
      if ( a4 )
        *(_QWORD *)a4 = 0LL;
      return 0LL;
    }
    goto LABEL_28;
  }
  cbData[0] = 4;
  Value = RegQueryValueExW(v29, L"PackageStatus", 0LL, (LPDWORD)&Type, Data, cbData);
  v23 = v29;
  v24 = Value;
  if ( !a4 )
  {
    RegCloseKey(v29);
    v23 = 0LL;
    v29 = 0LL;
  }
  if ( v24 == 2 )
    goto LABEL_15;
  if ( v24 )
  {
    if ( a4 )
      RegCloseKey(v23);
LABEL_28:
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)v24, v22);
    return v24;
  }
  if ( (_DWORD)Type == 4 )
  {
    v9 = *(_DWORD *)Data;
LABEL_15:
    *(_DWORD *)a3 = v9;
    if ( a4 )
      *(_QWORD *)a4 = v23;
    return 0LL;
  }
  if ( a4 )
    RegCloseKey(v23);
  ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)0x3D55, v22);
  return 15701LL;
}
