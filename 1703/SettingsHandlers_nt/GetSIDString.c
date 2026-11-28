/*
 * XREFs of GetSIDString @ 0x18027B2C8
 * Callers:
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18027B44C (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetSIDString(unsigned __int16 *a1)
{
  int v2; // ebx
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  signed int v5; // eax
  PSID v6; // rbx
  signed int v7; // eax
  DWORD TokenInformationLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C8h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-C0h] BYREF
  PSID TokenInformation[34]; // [rsp+58h] [rbp-B0h] BYREF

  TokenHandle = 0LL;
  memset_0(TokenInformation, 0, 0x104uLL);
  TokenInformationLength[0] = 260;
  StringSid = 0LL;
  if ( a1 )
  {
    *a1 = 0;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      goto LABEL_10;
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v2 >= 0 )
    {
LABEL_10:
      if ( GetTokenInformation(
             TokenHandle,
             TokenUser,
             TokenInformation,
             TokenInformationLength[0],
             TokenInformationLength) )
      {
        goto LABEL_11;
      }
      v5 = GetLastError();
      v2 = v5;
      if ( v5 > 0 )
        v2 = (unsigned __int16)v5 | 0x80070000;
      if ( v2 >= 0 )
      {
LABEL_11:
        v6 = TokenInformation[0];
        if ( TokenInformation[0] && IsValidSid(TokenInformation[0]) )
        {
          if ( ConvertSidToStringSidW(v6, &StringSid) )
            goto LABEL_17;
          v7 = GetLastError();
          v2 = v7;
          if ( v7 > 0 )
            v2 = (unsigned __int16)v7 | 0x80070000;
          if ( v2 >= 0 )
LABEL_17:
            v2 = StringCchCopyW(a1, 0x104uLL, (size_t *)StringSid);
        }
        else
        {
          v2 = -2147467259;
        }
      }
    }
    if ( TokenHandle )
      CloseHandle(TokenHandle);
    if ( StringSid )
      LocalFree(StringSid);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
