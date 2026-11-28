/*
 * XREFs of UpdatePackageStatus @ 0x180007A20
 * Callers:
 *     RemovePackageStatus @ 0x180007A00 (RemovePackageStatus.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18001DE30 (RegDeleteKeyExInternalW.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800D2230 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800D22C4 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall UpdatePackageStatus(ARI::Internal *a1, int a2, int a3)
{
  ULONG PackageStatus; // eax
  ULONG v7; // esi
  unsigned int v8; // r14d
  __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  NTSTATUS v14; // eax
  unsigned int Key; // ebx
  unsigned int v16; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-218h]
  unsigned int lpDataa; // [rsp+20h] [rbp-218h]
  BYTE Data[4]; // [rsp+50h] [rbp-1E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1E0h]
  unsigned __int16 v21[208]; // [rsp+60h] [rbp-1D8h] BYREF

  if ( a1 && *(_WORD *)a1 && ((a2 | a3) & 0xFFFC1C20) == 0 && a2 | a3 && (a3 & a2) == 0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    PackageStatus = GetPackageStatus((int)a1);
    v7 = PackageStatus;
    if ( PackageStatus )
    {
      ARI::Internal::EtwUpdatePackageStatusError(a1, (const unsigned __int16 *)PackageStatus, -1, 0xFFFFFFFF, lpData);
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
    v11 = v21;
    do
    {
      if ( v10 == -2147483443 )
        break;
      v12 = *(unsigned __int16 *)((char *)v11
                                + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\"
                                - (char *)v21);
      if ( !v12 )
        break;
      *v11++ = v12;
      --v10;
    }
    while ( v10 );
    v13 = v11 - 1;
    if ( v10 )
      v13 = v11;
    *v13 = 0;
    v14 = RtlStringCchCatW(v21, 0xCBuLL, (const unsigned __int16 *)a1);
    if ( v14 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v14);
      ARI::Internal::EtwUpdatePackageStatusError(a1, (const unsigned __int16 *)v7, *(int *)Data, v8, lpData);
      goto LABEL_9;
    }
    if ( *(_DWORD *)Data )
    {
      lpDataa = 0;
      Key = RegCreateKeyExInternalW(-2147483646LL, v21, 0LL, 0LL);
      if ( Key )
        goto LABEL_26;
      Key = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      lpDataa = 0;
      Key = RegDeleteKeyExInternalW(-2147483646LL, v21, 0LL, 0LL);
      if ( Key == 2 )
      {
        Key = 0;
LABEL_25:
        ARI::Internal::EtwUpdatePackageStatusSuccess(a1, (const unsigned __int16 *)*(unsigned int *)Data, v8, v16);
LABEL_27:
        v7 = Key;
        goto LABEL_9;
      }
    }
    if ( !Key )
      goto LABEL_25;
LABEL_26:
    ARI::Internal::EtwUpdatePackageStatusError(a1, (const unsigned __int16 *)Key, *(int *)Data, v8, lpDataa);
    goto LABEL_27;
  }
  return 87LL;
}
