/*
 * XREFs of sub_1802243D0 @ 0x1802243D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F8810 @ 0x1800F8810 (sub_1800F8810.c)
 *     sub_180225134 @ 0x180225134 (sub_180225134.c)
 */

__int64 __fastcall sub_1802243D0(__int64 a1, __int64 *a2)
{
  unsigned int v3; // ebx
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( (int)sub_180225134(a2, &FileTime1) >= 0
    && CompareFileTime(&FileTime1, &stru_180620108)
    && CompareFileTime(&FileTime1, &FileTime2) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned int)sub_1800F8810(a2, (__int64 *)&SystemTimeAsFileTime);
  }
  return v3;
}
