/*
 * XREFs of sub_18038463C @ 0x18038463C
 * Callers:
 *     sub_1803809F0 @ 0x1803809F0 (sub_1803809F0.c)
 *     sub_180381520 @ 0x180381520 (sub_180381520.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18038463C(unsigned __int64 a1, char a2)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+20h] BYREF

  FileTime1 = (FILETIME)((a2 != 0 ? 65000000LL : 40000000LL) + (HIDWORD(a1) << 32) + (unsigned int)a1);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return CompareFileTime(&FileTime1, &SystemTimeAsFileTime) <= 0;
}
