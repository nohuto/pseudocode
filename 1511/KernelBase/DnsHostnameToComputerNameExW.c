/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x1800C6510
 * Callers:
 *     BaseSetDnsName @ 0x1800C8298 (BaseSetDnsName.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180001294 (RtlStringCchCopyW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  WCHAR *v3; // rax
  signed __int64 v5; // r9
  __int64 v7; // rdx
  NTSTATUS v8; // ebx
  __int64 v9; // rcx
  WCHAR v10; // r8
  __int64 v11; // rax
  WCHAR *v12; // rcx
  BOOL v13; // edi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-78h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-58h] BYREF

  v3 = SrcStr;
  v5 = (char *)Hostname - (char *)SrcStr;
  v7 = 16LL;
  v8 = 0;
  do
  {
    v9 = v7 - 1;
    if ( v7 == 1 )
      break;
    v10 = *(WCHAR *)((char *)v3 + v5);
    if ( !v10 )
      break;
    *v3 = v10;
    --v7;
    ++v3;
  }
  while ( v9 );
  if ( !v7 )
  {
    --v3;
    v8 = -2147483643;
  }
  *v3 = 0;
  if ( v8 < 0 )
    goto LABEL_20;
  v11 = 16LL;
  v12 = SrcStr;
  v8 = 0;
  v13 = 1;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  if ( !v11 )
  {
    v8 = -1073741811;
LABEL_20:
    BaseSetLastNTError(v8);
    return 0;
  }
  v14 = 16 - v11;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v8 = RtlStringCchCopyW(SrcStr, 16LL, (__int64)DestStr);
  if ( v8 < 0 )
    goto LABEL_20;
  v15 = *nSize;
  if ( v15 < v14 )
  {
    BaseSetLastNTError(-2147483643);
    v13 = 0;
  }
  else
  {
    RtlStringCchCopyW(ComputerName, v15, (__int64)SrcStr);
  }
  *nSize = v14;
  return v13;
}
