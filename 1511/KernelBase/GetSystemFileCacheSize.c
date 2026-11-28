/*
 * XREFs of GetSystemFileCacheSize @ 0x1800C1800
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemFileCacheSize(PSIZE_T lpMinimumFileCacheSize, PSIZE_T lpMaximumFileCacheSize, PDWORD lpFlags)
{
  int v6; // eax
  DWORD v7; // r9d
  DWORD v8; // ecx
  BOOL result; // eax
  _BYTE SystemInformation[24]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  DWORD v13; // [rsp+5Ch] [rbp-2Ch]

  v6 = NtQuerySystemInformation(SystemFileCacheInformationEx, SystemInformation, 0x40u, 0LL);
  v7 = 0;
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  else
  {
    v8 = v13;
    *lpMinimumFileCacheSize = v11 * (unsigned int)PageSize;
    *lpMaximumFileCacheSize = v12 * (unsigned int)PageSize;
    *lpFlags = v8;
    result = 1;
    if ( (v8 & 4) != 0 )
      v7 = 4;
    if ( (v8 & 1) != 0 )
      v7 |= 1u;
    *lpFlags = v7;
  }
  return result;
}
