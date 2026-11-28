/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x1800DDF30
 * Callers:
 *     BaseSetDnsName @ 0x1800DFB2C (BaseSetDnsName.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x18000A16C (RtlStringCchCopyW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  WCHAR *v3; // rax
  signed __int64 v5; // r9
  __int64 v7; // rdx
  NTSTATUS v8; // ebx
  __int64 v9; // rcx
  WCHAR v10; // r8
  __int64 v11; // rcx
  WCHAR *v12; // rax
  BOOL v13; // esi
  unsigned __int64 v14; // rdi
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
    goto LABEL_22;
  v11 = 16LL;
  v12 = SrcStr;
  v13 = 1;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v8 = v11 == 0 ? 0xC000000D : 0;
  v14 = v11 ? 16 - v11 : 0LL;
  if ( !v11 )
    goto LABEL_22;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v8 = RtlStringCchCopyW(SrcStr, 16LL, (__int64)DestStr);
  if ( v8 >= 0 )
  {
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
  }
  else
  {
LABEL_22:
    BaseSetLastNTError(v8);
    return 0;
  }
  return v13;
}
