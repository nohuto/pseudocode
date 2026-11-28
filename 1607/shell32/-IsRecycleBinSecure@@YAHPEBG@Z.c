/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800ADE58
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800A9688 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800AB0DC (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRecycleBinSecure(char *pszPath)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  WCHAR *p_DeviceName; // rax
  __int64 v5; // r8
  WCHAR v6; // r9
  struct CMountPoint *v7; // rbx
  struct CMountPoint *v9; // [rsp+20h] [rbp-248h] BYREF
  WCHAR DeviceName; // [rsp+28h] [rbp-240h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  LODWORD(v2) = 0;
  if ( !PathIsNetworkPathW((LPCWSTR)pszPath) && !PathIsRelativeW((LPCWSTR)pszPath) )
  {
    v3 = 3LL;
    p_DeviceName = &DeviceName;
    do
    {
      v5 = v3 - 1;
      if ( v3 == 1 )
        break;
      v6 = *(WCHAR *)((char *)p_DeviceName + pszPath - (char *)&DeviceName);
      if ( !v6 )
        break;
      *p_DeviceName = v6;
      --v3;
      ++p_DeviceName;
    }
    while ( v5 );
    if ( !v3 )
      --p_DeviceName;
    *p_DeviceName = 0;
    if ( (!QueryDosDeviceW(&DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && (int)CMountPoint::GetMountPoint((const WCHAR *)pszPath, 1u, &v9) >= 0 )
    {
      v7 = v9;
      v2 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v9 + 184LL))(v9) & 8;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 12, 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(struct CMountPoint *, __int64))v9)(v9, 1LL);
    }
  }
  return (unsigned int)v2;
}
