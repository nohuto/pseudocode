/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18037AD14
 * Callers:
 *     GetCurrentProcessName @ 0x1800AE574 (GetCurrentProcessName.c)
 *     ?GetDeviceNumberFromPath@@YAJPEBGPEAK@Z @ 0x18014B3A0 (-GetDeviceNumberFromPath@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x18027CACC (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this, __int64 a2, __int64 a3, const char *a4)
{
  signed int result; // eax

  result = wil::details::GetLastErrorFail(0LL, 0LL, 0LL, a4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
