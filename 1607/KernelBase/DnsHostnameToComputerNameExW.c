/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x1800C8320
 * Callers:
 *     BaseSetDnsName @ 0x1800CA688 (BaseSetDnsName.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180001660 (RtlStringCchCopyW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     RtlStringCchCopyNW @ 0x1800B828C (RtlStringCchCopyNW.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  NTSTATUS v5; // ebx
  __int64 v6; // rax
  WCHAR *v7; // rcx
  BOOL v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-88h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-68h] BYREF

  v5 = RtlStringCchCopyNW(SrcStr, 16LL, (__int64)Hostname, 0xFuLL);
  if ( v5 < 0 )
    goto LABEL_14;
  v6 = 16LL;
  v7 = SrcStr;
  v5 = 0;
  v8 = 1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  if ( !v6 )
  {
    v5 = -1073741811;
LABEL_14:
    BaseSetLastNTError(v5);
    return 0;
  }
  v9 = 16 - v6;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v5 = RtlStringCchCopyW(SrcStr, 16LL, (__int64)DestStr);
  if ( v5 < 0 )
    goto LABEL_14;
  v10 = *nSize;
  if ( v10 < v9 )
  {
    BaseSetLastNTError(-2147483643);
    v8 = 0;
  }
  else
  {
    RtlStringCchCopyW(ComputerName, v10, (__int64)SrcStr);
  }
  *nSize = v9;
  return v8;
}
