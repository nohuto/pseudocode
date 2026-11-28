/*
 * XREFs of sub_18037A628 @ 0x18037A628
 * Callers:
 *     sub_18037D028 @ 0x18037D028 (sub_18037D028.c)
 *     sub_18037D718 @ 0x18037D718 (sub_18037D718.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18037A628(FILETIME *lpFileTime1)
{
  char v2; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = 0;
  if ( CompareFileTime(lpFileTime1, &stru_1806BD198) )
    return CompareFileTime(lpFileTime1, &SystemTimeAsFileTime) <= 0;
  return v2;
}
