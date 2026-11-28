/*
 * XREFs of GetTimeFormatInternal @ 0x1800418BC
 * Callers:
 *     GetTimeFormatEx @ 0x180041820 (GetTimeFormatEx.c)
 *     GetTimeFormatW @ 0x180041870 (GetTimeFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x180015A00 (GetLocalTime.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18007AC74 (IsGetTimeFormatAWorkerPresent.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800AB2E8 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetTimeFormatInternal(
        __int64 a1,
        int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        wchar_t *Buffer,
        int a6)
{
  DWORD v11; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !Buffer && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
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
    return GetTimeFormatWWorker(a1, (unsigned int)a2, p_SystemTime, a4, Buffer, a6);
  if ( (unsigned int)(a6 - 1) <= 7 )
  {
    v11 = 122;
    goto LABEL_16;
  }
  if ( Buffer && a6 >= 9 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(Buffer, a6, L"%02d:%02d:%02d", p_SystemTime->wHour, p_SystemTime->wMinute, p_SystemTime->wSecond);
  }
  return 9LL;
}
