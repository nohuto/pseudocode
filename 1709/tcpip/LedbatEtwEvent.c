/*
 * XREFs of LedbatEtwEvent @ 0x1C0132080
 * Callers:
 *     LedbatAckCallback @ 0x1C0131B7C (LedbatAckCallback.c)
 *     LedbatDupAckCallback @ 0x1C0131ED0 (LedbatDupAckCallback.c)
 *     LedbatEcnEchoCallback @ 0x1C0131FE0 (LedbatEcnEchoCallback.c)
 *     LedbatManageSlowDownEntry @ 0x1C0132200 (LedbatManageSlowDownEntry.c)
 *     LedbatRttSampleCallback @ 0x1C0132378 (LedbatRttSampleCallback.c)
 *     LedbatSpuriousTimeoutCallback @ 0x1C01325C4 (LedbatSpuriousTimeoutCallback.c)
 *     LedbatTimeoutCallback @ 0x1C0132638 (LedbatTimeoutCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqhhqd @ 0x1C01326BC (McTemplateK0pqqqqhhqd.c)
 */

__int64 __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int16 *v5; // r10
  __int64 v6; // r8
  int v7; // r8d
  int v8; // ecx
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+60h] [rbp-28h] BYREF

  if ( (dword_1C01F6F38 & 0x4000) != 0 )
  {
    v5 = a1 - 100;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v5[305] & 0x200) != 0) )
    {
      v6 = *((int *)a1 + 4);
      if ( (_DWORD)v6 && *((_QWORD *)a1 + 3) + v6 > a3 )
        v7 = *((_DWORD *)a1 + 6) + v6 - a3;
      else
        LOBYTE(v7) = 0;
      v8 = a1[10];
      v10[1] = 0LL;
      return McTemplateK0pqqqqhhqd(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               100 * *a1 % v8,
               (unsigned int)v10,
               (_DWORD)v5,
               a2,
               *((_DWORD *)v5 + 48),
               *((_DWORD *)v5 + 49),
               *((_DWORD *)v5 + 37),
               a1[2],
               a1[1],
               v7,
               100 * *a1 / v8,
               v5,
               0LL);
    }
  }
  return result;
}
