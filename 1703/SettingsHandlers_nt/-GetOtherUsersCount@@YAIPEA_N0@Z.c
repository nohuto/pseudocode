/*
 * XREFs of ?GetOtherUsersCount@@YAIPEA_N0@Z @ 0x1801C73A8
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C7698 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetOtherUsersCount(bool *a1, bool *a2)
{
  unsigned int v2; // ebx
  _BYTE v4[16]; // [rsp+30h] [rbp-4F8h] BYREF
  _DWORD v5[304]; // [rsp+40h] [rbp-4E8h] BYREF
  __int64 v6; // [rsp+500h] [rbp-28h] BYREF
  __int64 v7; // [rsp+508h] [rbp-20h]
  __int64 v8; // [rsp+510h] [rbp-18h]

  v6 = 12LL;
  v2 = 1;
  v7 = 0LL;
  v8 = 0LL;
  if ( (unsigned __int8)WinStationGetTermSrvCountersValue(0LL, 1LL, &v6) )
  {
    v2 = v7;
    if ( (_DWORD)v7 )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v5, 1216, v4)
        && v5[18]
        && (!v5[0] || (unsigned int)(v5[0] - 3) <= 1) )
      {
        --v2;
      }
      if ( v2 && (unsigned __int8)WinStationGetChildSessionId(v4) )
        --v2;
    }
  }
  return v2;
}
