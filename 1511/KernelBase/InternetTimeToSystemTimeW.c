/*
 * XREFs of InternetTimeToSystemTimeW @ 0x1800A4290
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     sub_1800A3C5C @ 0x1800A3C5C (sub_1800A3C5C.c)
 *     InternetTimeToSystemTimeA @ 0x1800A4250 (InternetTimeToSystemTimeA.c)
 */

BOOL __stdcall InternetTimeToSystemTimeW(LPCWSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  __int64 v3; // r9
  BOOL v4; // edi
  DWORD LastError; // ebx
  PVOID P; // [rsp+30h] [rbp-40h] BYREF
  LPCSTR lpszTimea; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+58h] [rbp-18h]
  __int16 v13; // [rsp+5Ch] [rbp-14h]

  v4 = 0;
  lpszTimea = 0LL;
  P = 0LL;
  memset(v11, 0, sizeof(v11));
  v12 = 0;
  v13 = 0;
  if ( !lpszTime || !pst )
  {
    LastError = 87;
LABEL_10:
    SetLastError_0(LastError);
    return v4;
  }
  LastError = sub_1800A3C5C((__int64)lpszTime, lpszTime, (CHAR *)v11, v3, (CHAR **)&lpszTimea, (CHAR **)&P);
  if ( !LastError )
  {
    v4 = InternetTimeToSystemTimeA(lpszTimea, pst, dwReserved);
    if ( !v4 )
      LastError = GetLastError();
  }
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( LastError )
    goto LABEL_10;
  return v4;
}
