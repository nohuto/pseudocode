/*
 * XREFs of UpdatePackageStatusForUser @ 0x180003980
 * Callers:
 *     RemovePackageStatusForUser @ 0x1800BA130 (RemovePackageStatusForUser.c)
 * Callees:
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1800038D0 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180003AF4 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000D130 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000F99C (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall UpdatePackageStatusForUser(void *a1, ARI::Internal *a2, int a3, void *a4)
{
  int v4; // r15d
  NTSTATUS UserSid; // eax
  ULONG StatusForUser; // eax
  ULONG v9; // ebx
  unsigned int v10; // r14d
  unsigned int v11; // edi
  HKEY v13; // r15
  int v14; // r9d
  BYTE *lpData; // [rsp+20h] [rbp-59h]
  DWORD cbData; // [rsp+28h] [rbp-51h]
  BYTE Data[4]; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-45h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v20[20]; // [rsp+40h] [rbp-39h] BYREF

  v4 = (int)a4;
  if ( a2 && ((a3 | (unsigned int)a4) & 0xFFFFE35F) == 0 && a3 | (unsigned int)a4 && ((unsigned int)a4 & a3) == 0 )
  {
    v18 = 68;
    UserSid = Common::Security::NtGetUserSid(a1, &v18, v20, a4);
    if ( UserSid < 0 )
    {
      v9 = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwUpdatePackageStatusForUserError(a2, 0LL, (void *)v9, -1, 0xFFFFFFFF, cbData);
      return v9;
    }
    RtlAcquireSRWLockExclusive(&SRWLock);
    StatusForUser = ARI::Internal::GetStatusForUser(
                      (ARI::Internal *)v20,
                      a2,
                      (const unsigned __int16 *)&v18,
                      (unsigned int *)&hKey,
                      (HKEY *)lpData);
    v9 = StatusForUser;
    if ( StatusForUser )
    {
      ARI::Internal::EtwUpdatePackageStatusForUserError(
        a2,
        (const unsigned __int16 *)v20,
        (void *)StatusForUser,
        -1,
        0xFFFFFFFF,
        cbData);
    }
    else
    {
      v10 = v18;
      v11 = v4 | v18 & ~a3;
      *(_DWORD *)Data = v11;
      if ( v11 == v18 )
      {
        if ( hKey )
          RegCloseKey(hKey);
        v9 = 0;
        goto LABEL_11;
      }
      v13 = hKey;
      if ( !hKey )
      {
        v14 = v11;
        v9 = 1168;
LABEL_15:
        ARI::Internal::EtwUpdatePackageStatusForUserError(
          a2,
          (const unsigned __int16 *)v20,
          (void *)v9,
          v14,
          v10,
          cbData);
        goto LABEL_11;
      }
      if ( v11 )
      {
        v9 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      }
      else
      {
        v9 = RegDeleteValueW(hKey, L"PackageStatus");
        if ( v9 == 2 )
          v9 = 0;
      }
      RegCloseKey(v13);
      if ( v9 )
      {
        v14 = *(_DWORD *)Data;
        goto LABEL_15;
      }
      ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
        a2,
        (unsigned __int16 *)v20,
        (void *)*(unsigned int *)Data,
        (struct _EVENT_DATA_DESCRIPTOR *)v10);
    }
LABEL_11:
    RtlReleaseSRWLockExclusive(&SRWLock);
    return v9;
  }
  return 87LL;
}
