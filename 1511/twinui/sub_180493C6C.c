/*
 * XREFs of sub_180493C6C @ 0x180493C6C
 * Callers:
 *     sub_1801056B8 @ 0x1801056B8 (sub_1801056B8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180493C6C(__int64 a1, char a2)
{
  __int64 result; // rax
  int v4; // ebx
  unsigned int v5; // ebx
  _DWORD v6[4]; // [rsp+30h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-38h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+50h] [rbp-28h] BYREF

  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    v4 = a2 & 1;
    if ( GetSystemPowerStatus(&SystemPowerStatus) && SystemPowerStatus.ACLineStatus == 1 )
      v5 = v4 | 2;
    else
      v5 = v4 & 0xFFFFFFFD;
    GetLocalTime(&SystemTime);
    v6[0] = 16;
    v6[1] = 1;
    v6[2] = v5 ^ ((unsigned __int16)v5 ^ (unsigned __int16)(4 * (SystemTime.wMinute + 60 * SystemTime.wHour))) & 0x1FFC;
    return WinSqmAddToStreamEx(0LL, 12481LL, 1LL, v6, 0);
  }
  return result;
}
