/*
 * XREFs of UpdatePackageStatus @ 0x180007C90
 * Callers:
 *     RemovePackageStatus @ 0x180007C70 (RemovePackageStatus.c)
 * Callees:
 *     GetPackageStatus @ 0x18000E070 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800107E0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x180061C30 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800BA00C (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800BA0A4 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall UpdatePackageStatus(ARI::Internal *a1, int a2, int a3)
{
  ULONG PackageStatus; // eax
  ULONG v7; // ebx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned int v11; // r9d
  NTSTATUS v12; // eax
  unsigned int v13; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+50h] [rbp-B0h]
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SubKey[208]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a1 && ((a2 | a3) & 0xFFFFDC20) == 0 && a2 | a3 && (a3 & a2) == 0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    PackageStatus = GetPackageStatus((int)a1);
    v7 = PackageStatus;
    if ( PackageStatus )
    {
      v9 = -1;
      v10 = PackageStatus;
      v11 = -1;
LABEL_21:
      ARI::Internal::EtwUpdatePackageStatusError(a1, (const unsigned __int16 *)v10, v9, v11, lpData);
      goto LABEL_7;
    }
    *(_DWORD *)Data = a3 | v15 & ~a2;
    if ( *(_DWORD *)Data == v15 )
    {
LABEL_7:
      RtlReleaseSRWLockExclusive(&SRWLock);
      return v7;
    }
    RtlStringCchCopyW(
      SubKey,
      0xCBuLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\");
    v12 = RtlStringCchCatW(SubKey, 0xCBuLL, (const unsigned __int16 *)a1);
    if ( v12 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v12);
      v10 = v7;
LABEL_20:
      v9 = *(_DWORD *)Data;
      v11 = v15;
      goto LABEL_21;
    }
    if ( *(_DWORD *)Data )
    {
      v7 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
      if ( v7 )
      {
LABEL_19:
        v10 = v7;
        goto LABEL_20;
      }
      v7 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      lpData = 0;
      v7 = RegDeleteKeyExInternalW(-2147483646LL, SubKey, 0LL, 0LL);
      if ( v7 == 2 )
        v7 = 0;
    }
    if ( !v7 )
    {
      ARI::Internal::EtwUpdatePackageStatusSuccess(a1, (const unsigned __int16 *)*(unsigned int *)Data, v15, v13);
      goto LABEL_7;
    }
    goto LABEL_19;
  }
  return 87LL;
}
