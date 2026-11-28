/*
 * XREFs of sub_18057C154 @ 0x18057C154
 * Callers:
 *     sub_18057C088 @ 0x18057C088 (sub_18057C088.c)
 *     sub_18057C65C @ 0x18057C65C (sub_18057C65C.c)
 *     sub_18057C750 @ 0x18057C750 (sub_18057C750.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057BDE0 @ 0x18057BDE0 (sub_18057BDE0.c)
 */

__int64 __fastcall sub_18057C154(LPSYSTEMTIME lpUniversalTime, __int16 a2, __int16 a3)
{
  unsigned int v4; // ebx
  int v5; // edx
  const TIME_ZONE_INFORMATION *v6; // rax
  BOOL v7; // eax
  const TIME_ZONE_INFORMATION *v8; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v11[176]; // [rsp+30h] [rbp-C8h] BYREF

  v4 = 0;
  v5 = a2 & 0xFF00;
  if ( v5 == 256 && (a3 & 0xFF00) == 0x200 )
  {
    UniversalTime = *lpUniversalTime;
    v6 = (const TIME_ZONE_INFORMATION *)sub_18057BDE0(65280LL, UniversalTime.wYear, (__int64)v11);
    v7 = SystemTimeToTzSpecificLocalTime(v6, &UniversalTime, lpUniversalTime);
  }
  else
  {
    if ( v5 != 512 || (a3 & 0xFF00) != 0x100 )
      return v4;
    UniversalTime = *lpUniversalTime;
    v8 = (const TIME_ZONE_INFORMATION *)sub_18057BDE0(65280LL, UniversalTime.wYear, (__int64)v11);
    v7 = TzSpecificLocalTimeToSystemTime(v8, &UniversalTime, lpUniversalTime);
  }
  if ( !v7 )
    return (unsigned int)sub_1800B1F90();
  return v4;
}
