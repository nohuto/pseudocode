/*
 * XREFs of sub_1804F9170 @ 0x1804F9170
 * Callers:
 *     sub_1804F90A0 @ 0x1804F90A0 (sub_1804F90A0.c)
 * Callees:
 *     sub_1804F8C78 @ 0x1804F8C78 (sub_1804F8C78.c)
 */

char __fastcall sub_1804F9170(__int64 a1)
{
  char v2; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime2 = SystemTimeAsFileTime;
  SystemTimeAsFileTime = (_FILETIME)(*(_QWORD *)(a1 + 40) + *(_QWORD *)(a1 + 68));
  v2 = 0;
  if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) <= 0 )
  {
    v2 = 1;
    sub_1804F8C78((int *)(a1 + 48));
  }
  return v2;
}
