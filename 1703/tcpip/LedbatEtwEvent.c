/*
 * XREFs of LedbatEtwEvent @ 0x1C00A8C70
 * Callers:
 *     LedbatRttSampleCallback @ 0x1C00A87B4 (LedbatRttSampleCallback.c)
 *     LedbatAckCallback @ 0x1C00A8A1C (LedbatAckCallback.c)
 *     LedbatTimeoutCallback @ 0x1C00BE128 (LedbatTimeoutCallback.c)
 *     LedbatDupAckCallback @ 0x1C01323B0 (LedbatDupAckCallback.c)
 *     LedbatEcnEchoCallback @ 0x1C01324BC (LedbatEcnEchoCallback.c)
 *     LedbatManageSlowDownEntry @ 0x1C013255C (LedbatManageSlowDownEntry.c)
 *     LedbatSpuriousTimeoutCallback @ 0x1C0132638 (LedbatSpuriousTimeoutCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqhhqd @ 0x1C01326E8 (Template_pqqqqhhqd.c)
 */

__int64 __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int16 *v3; // r11
  __int64 v4; // r9
  int v5; // r9d
  __int64 result; // rax
  __int128 v7; // [rsp+60h] [rbp-28h] BYREF

  if ( (dword_1C01E4FD8 & 0x4000) != 0 )
  {
    v3 = a1 - 100;
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (v3[305] & 0x200) != 0) )
    {
      v4 = *((int *)a1 + 4);
      if ( (_DWORD)v4 && *((_QWORD *)a1 + 3) + v4 > a3 )
        v5 = *((_DWORD *)a1 + 6) + v4 - a3;
      else
        LOBYTE(v5) = 0;
      v7 = (unsigned __int64)v3;
      return Template_pqqqqhhqd(
               LedbatCfgTargetDelay,
               100 * *a1 % LedbatCfgTargetDelay,
               (unsigned int)&v7,
               (_DWORD)v3,
               a2,
               *((_DWORD *)v3 + 48),
               *((_DWORD *)v3 + 49),
               *((_DWORD *)v3 + 37),
               a1[2],
               a1[1],
               v5,
               100 * *a1 / LedbatCfgTargetDelay,
               v3,
               0LL);
    }
  }
  return result;
}
