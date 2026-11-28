/*
 * XREFs of sub_18057C750 @ 0x18057C750
 * Callers:
 *     sub_18057B874 @ 0x18057B874 (sub_18057B874.c)
 *     sub_18057B98C @ 0x18057B98C (sub_18057B98C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18057C154 @ 0x18057C154 (sub_18057C154.c)
 *     sub_18057C22C @ 0x18057C22C (sub_18057C22C.c)
 */

__int64 __fastcall sub_18057C750(const FILETIME *a1, __int16 a2, unsigned int a3, void *a4, __int16 a5)
{
  int v8; // ebx
  _FILETIME FileTime; // [rsp+20h] [rbp-38h] BYREF
  SYSTEMTIME SystemTime; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  v8 = sub_18057C22C(a1, a2, &SystemTime);
  if ( v8 < 0 )
    goto LABEL_11;
  v8 = sub_18057C154(&SystemTime, a2, a5);
  if ( v8 < 0 )
    goto LABEL_11;
  if ( (_BYTE)a2 == 2
    && (!SystemTimeToFileTime(&SystemTime, &FileTime) || !FileTimeToSystemTime(&FileTime, &SystemTime)) )
  {
    v8 = sub_1800B1F90();
  }
  if ( v8 < 0 )
    goto LABEL_11;
  if ( !(unsigned int)ConvertSystemTimeToCalDateTime(&SystemTime, a3, a4) )
  {
    v8 = sub_1800B1F90();
    if ( v8 >= 0 )
      return (unsigned int)v8;
LABEL_11:
    memset(a4, 0, 0x28uLL);
    return (unsigned int)v8;
  }
  return 0;
}
