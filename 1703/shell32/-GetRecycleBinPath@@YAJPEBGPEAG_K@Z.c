/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x180054020
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x18002892C (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180055B50 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18006B5A0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRecycleBinPath(LPCWSTR pszPath, WCHAR *pszPathIn)
{
  HRESULT Error; // edi
  __int64 v5; // rdx
  WCHAR *p_DeviceName; // rcx
  __int64 v7; // r8
  WCHAR v8; // r9
  WCHAR *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rcx
  HLOCAL v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  LPWSTR StringSid; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR TargetPath[272]; // [rsp+40h] [rbp-C0h] BYREF

  Error = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( Error >= 0 && !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(pszPath) )
  {
    v5 = 3LL;
    p_DeviceName = &DeviceName;
    do
    {
      v7 = v5 - 1;
      if ( v5 == 1 )
        break;
      v8 = *(WCHAR *)((char *)p_DeviceName + (char *)pszPath - (char *)&DeviceName);
      if ( !v8 )
        break;
      *p_DeviceName = v8;
      --v5;
      ++p_DeviceName;
    }
    while ( v7 );
    v9 = p_DeviceName - 1;
    if ( v5 )
      v9 = p_DeviceName;
    *v9 = 0;
    if ( (!QueryDosDeviceW(&DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && (int)CMountPoint::GetMountPoint(pszPath, 1LL, &v16) >= 0 )
    {
      v10 = v16;
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 184LL))(v16) & 8;
      v13 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 48), 0xFFFFFFFF);
      if ( (_DWORD)v13 == 1 )
        (**(void (__fastcall ***)(__int64, __int64))v16)(v16, 1LL);
      if ( (_DWORD)v12 )
      {
        StringSid = 0LL;
        Error = SHQueryToken<_TOKEN_USER>(v13, v11, 0LL, &hMem);
        if ( Error >= 0 )
        {
          v14 = hMem;
          if ( !ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) )
            Error = ResultFromKnownLastError();
          LocalFree(v14);
        }
        if ( Error >= 0 )
        {
          Error = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, StringSid);
          LocalFree(StringSid);
        }
      }
    }
  }
  return (unsigned int)Error;
}
