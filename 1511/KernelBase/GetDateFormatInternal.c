/*
 * XREFs of GetDateFormatInternal @ 0x180061354
 * Callers:
 *     GetDateFormatEx @ 0x180061260 (GetDateFormatEx.c)
 *     GetDateFormatW @ 0x1800612F0 (GetDateFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x180009E70 (GetLocalTime.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18007AA54 (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfW @ 0x1800AC3AC (StringCchPrintfW.c)
 */

__int64 __fastcall GetDateFormatInternal(
        __int64 a1,
        unsigned int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        STRSAFE_LPWSTR pszDest,
        int a6,
        int a7)
{
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !pszDest && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v12 = 87;
LABEL_14:
    SetLastError_0(v12);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF0) - 1) & 0x70) != 0
    || (a2 & 0x3FFFFF80) != 0
    || a4 && (a2 & 0x8000000B) != 0 )
  {
    v12 = 1004;
    goto LABEL_14;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatWWorker(a1, a2, p_SystemTime, a4, pszDest, a6, a7);
  if ( (unsigned int)(a6 - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_14;
  }
  if ( pszDest && a6 >= 11 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(pszDest, a6, L"%04d-%02d-%02d", p_SystemTime->wYear, p_SystemTime->wMonth, p_SystemTime->wDay);
  }
  return 11LL;
}
