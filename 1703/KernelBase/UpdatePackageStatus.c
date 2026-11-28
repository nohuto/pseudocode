/*
 * XREFs of UpdatePackageStatus @ 0x180075120
 * Callers:
 *     RemovePackageStatus @ 0x180075100 (RemovePackageStatus.c)
 * Callees:
 *     GetPackageStatus @ 0x180014840 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800CCA40 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800CCAD8 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall UpdatePackageStatus(unsigned __int16 *a1, int a2, int a3)
{
  ULONG PackageStatus; // eax
  ULONG v7; // edi
  unsigned int v8; // r14d
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  NTSTATUS v13; // eax
  ULONG Key; // ebx
  unsigned int v15; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-218h]
  unsigned int lpDataa; // [rsp+20h] [rbp-218h]
  BYTE Data[4]; // [rsp+50h] [rbp-1E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1E0h] BYREF
  unsigned __int16 v20[208]; // [rsp+60h] [rbp-1D8h] BYREF

  if ( a1 && *a1 && ((a2 | a3) & 0xFFFE1C20) == 0 && a2 | a3 && (a3 & a2) == 0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    PackageStatus = GetPackageStatus(a1, &hKey);
    v7 = PackageStatus;
    if ( PackageStatus )
    {
      ARI::Internal::EtwUpdatePackageStatusError(
        (ARI::Internal *)a1,
        (const unsigned __int16 *)PackageStatus,
        -1,
        0xFFFFFFFF,
        lpData);
      goto LABEL_9;
    }
    v8 = (unsigned int)hKey;
    *(_DWORD *)Data = a3 | (unsigned int)hKey & ~a2;
    if ( *(_DWORD *)Data == (_DWORD)hKey )
    {
      v7 = 0;
LABEL_9:
      RtlReleaseSRWLockExclusive(&SRWLock);
      return v7;
    }
    v10 = 203LL;
    v11 = v20;
    while ( v10 != -2147483443 )
    {
      v12 = *(unsigned __int16 *)((char *)v11
                                + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\"
                                - (char *)v20);
      if ( !v12 )
        break;
      *v11++ = v12;
      if ( !--v10 )
      {
        --v11;
        break;
      }
    }
    *v11 = 0;
    v13 = RtlStringCchCatW(v20, 203LL, (char *)a1);
    if ( v13 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v13);
      ARI::Internal::EtwUpdatePackageStatusError(
        (ARI::Internal *)a1,
        (const unsigned __int16 *)v7,
        *(int *)Data,
        v8,
        lpData);
      goto LABEL_9;
    }
    if ( *(_DWORD *)Data )
    {
      Key = RegCreateKeyExInternalW(HKEY_LOCAL_MACHINE, v20, 0, 0LL, 0, 0xF003Fu, 0LL, (HANDLE *)&hKey, 0LL, 0LL);
      if ( Key )
        goto LABEL_25;
      Key = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      lpDataa = 0;
      Key = RegDeleteKeyExInternalW(-2147483646LL, v20, 0LL, 0LL);
      if ( Key == 2 )
      {
        Key = 0;
LABEL_24:
        ARI::Internal::EtwUpdatePackageStatusSuccess(
          (ARI::Internal *)a1,
          (const unsigned __int16 *)*(unsigned int *)Data,
          v8,
          v15);
LABEL_26:
        v7 = Key;
        goto LABEL_9;
      }
    }
    if ( !Key )
      goto LABEL_24;
LABEL_25:
    ARI::Internal::EtwUpdatePackageStatusError(
      (ARI::Internal *)a1,
      (const unsigned __int16 *)Key,
      *(int *)Data,
      v8,
      lpDataa);
    goto LABEL_26;
  }
  return 87LL;
}
