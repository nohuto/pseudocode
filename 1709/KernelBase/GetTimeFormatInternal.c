/*
 * XREFs of GetTimeFormatInternal @ 0x180073CA8
 * Callers:
 *     GetTimeFormatEx @ 0x180073C10 (GetTimeFormatEx.c)
 *     GetTimeFormatW @ 0x180073C60 (GetTimeFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x180024120 (GetLocalTime.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180084900 (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfW @ 0x1800C04C4 (StringCchPrintfW.c)
 */

__int64 __fastcall GetTimeFormatInternal(
        __int64 a1,
        int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        STRSAFE_LPWSTR pszDest,
        int a6)
{
  DWORD v11; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !pszDest && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v11 = 87;
LABEL_16:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( (a2 & 0x3FFFFFF0) != 0 || a4 && a2 < 0 )
  {
    v11 = 1004;
    goto LABEL_16;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatWWorker(a1, (unsigned int)a2, p_SystemTime, a4, pszDest, a6);
  if ( (unsigned int)(a6 - 1) <= 7 )
  {
    v11 = 122;
    goto LABEL_16;
  }
  if ( pszDest && a6 >= 9 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(pszDest, a6, L"%02d:%02d:%02d", p_SystemTime->wHour, p_SystemTime->wMinute, p_SystemTime->wSecond);
  }
  return 9LL;
}
