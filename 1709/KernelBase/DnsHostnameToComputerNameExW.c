/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x1800E6F90
 * Callers:
 *     BaseSetDnsName @ 0x1800E9500 (BaseSetDnsName.c)
 * Callees:
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     RtlStringCchCopyW @ 0x1800688FC (RtlStringCchCopyW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
  BOOL v13; // edi
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdx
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
  v15 = v14 & -(__int64)(v11 != 0);
  if ( !v11 )
    goto LABEL_22;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v8 = RtlStringCchCopyW(SrcStr, 16LL, (__int64)DestStr);
  if ( v8 >= 0 )
  {
    v16 = *nSize;
    if ( v16 < v15 )
    {
      BaseSetLastNTError(-2147483643);
      v13 = 0;
    }
    else
    {
      RtlStringCchCopyW(ComputerName, v16, (__int64)SrcStr);
    }
    *nSize = v15;
  }
  else
  {
LABEL_22:
    BaseSetLastNTError(v8);
    return 0;
  }
  return v13;
}
