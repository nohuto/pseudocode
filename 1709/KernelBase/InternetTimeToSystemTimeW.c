/*
 * XREFs of InternetTimeToSystemTimeW @ 0x180004AA0
 * Callers:
 *     <none>
 * Callees:
 *     InternetTimeToSystemTimeA @ 0x180004B80 (InternetTimeToSystemTimeA.c)
 *     FastWideCharStringToMultiByteString @ 0x180004E70 (FastWideCharStringToMultiByteString.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeToSystemTimeW(LPCWSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  BOOL v3; // edi
  DWORD LastError; // ebx
  _QWORD v8[3]; // [rsp+40h] [rbp-30h] BYREF
  int v9; // [rsp+58h] [rbp-18h]
  __int16 v10; // [rsp+5Ch] [rbp-14h]

  v3 = 0;
  memset(v8, 0, sizeof(v8));
  v9 = 0;
  v10 = 0;
  if ( !lpszTime || !pst )
  {
    LastError = 87;
LABEL_8:
    SetLastError_0(LastError);
    return v3;
  }
  LastError = FastWideCharStringToMultiByteString(lpszTime, lpszTime, v8);
  if ( !LastError )
  {
    v3 = InternetTimeToSystemTimeA(0LL, pst, dwReserved);
    if ( !v3 )
      LastError = GetLastError();
  }
  if ( LastError )
    goto LABEL_8;
  return v3;
}
