/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180269A30
 * Callers:
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A8324 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?GetDeviceNumberFromPath@@YAJPEBGPEAK@Z @ 0x180379F60 (-GetDeviceNumberFromPath@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x18003ED08 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  const char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(0LL, 0LL, 0LL, 0LL, 0LL, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
