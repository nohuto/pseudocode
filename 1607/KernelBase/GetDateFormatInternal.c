/*
 * XREFs of GetDateFormatInternal @ 0x180041414
 * Callers:
 *     GetDateFormatEx @ 0x180041320 (GetDateFormatEx.c)
 *     GetDateFormatW @ 0x1800413B0 (GetDateFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x180015A00 (GetLocalTime.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18007AC74 (IsGetTimeFormatAWorkerPresent.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800AB2E8 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetDateFormatInternal(
        __int64 a1,
        unsigned int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        wchar_t *Buffer,
        int a6,
        int a7)
{
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !Buffer && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v12 = 87;
    goto LABEL_23;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF0) - 1) & 0x70) != 0
    || (a2 & 0x3FFFFF80) != 0
    || a4 && (a2 & 0x8000000B) != 0 )
  {
    v12 = 1004;
LABEL_23:
    SetLastError_0(v12);
    return 0LL;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatWWorker(a1, a2, p_SystemTime, a4, Buffer, a6, a7);
  if ( (unsigned int)(a6 - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_23;
  }
  if ( Buffer && a6 >= 11 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(Buffer, a6, L"%04d-%02d-%02d", p_SystemTime->wYear, p_SystemTime->wMonth, p_SystemTime->wDay);
  }
  return 11LL;
}
