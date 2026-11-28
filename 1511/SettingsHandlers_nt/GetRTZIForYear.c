/*
 * XREFs of GetRTZIForYear @ 0x180221260
 * Callers:
 *     GetDstDataForNextYear @ 0x180220944 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x180220994 (GetDstDataForPreviousYear.c)
 *     GetDstDataForYear @ 0x1802209DC (GetDstDataForYear.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     GetRTZI @ 0x18022121C (GetRTZI.c)
 */

__int64 __fastcall GetRTZIForYear(HKEY a1, unsigned __int16 a2, BYTE *a3)
{
  unsigned int v5; // ebx
  wchar_t Buffer[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( !_itow_s(a2, Buffer, 5uLL, 10) )
    return (unsigned int)GetRTZI(a1, (const WCHAR *)Buffer, a3);
  return v5;
}
