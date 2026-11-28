/*
 * XREFs of UpdatePackageStatusForUser @ 0x1800025C0
 * Callers:
 *     RemovePackageStatusForUser @ 0x1800BA0E0 (RemovePackageStatusForUser.c)
 * Callees:
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x180002518 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180002734 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18002D7D0 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
  HKEY *lpData; // [rsp+20h] [rbp-59h]
  DWORD cbData; // [rsp+28h] [rbp-51h]
  unsigned int v17; // [rsp+30h] [rbp-49h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-45h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v20[20]; // [rsp+40h] [rbp-39h] BYREF

  v4 = (int)a4;
  if ( a2 && ((a3 | (unsigned int)a4) & 0xFFFFE35F) == 0 && a3 | (unsigned int)a4 && ((unsigned int)a4 & a3) == 0 )
  {
    v17 = 68;
    UserSid = Common::Security::NtGetUserSid(a1, &v17, v20, a4);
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
                      (const unsigned __int16 *)&v17,
                      (unsigned int *)&hKey,
                      lpData);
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
      v10 = v17;
      v11 = v4 | v17 & ~a3;
      *(_DWORD *)Data = v11;
      if ( v11 == v17 )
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
