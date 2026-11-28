/*
 * XREFs of CTcpGammaTuningByEmulation @ 0x1C0139DB8
 * Callers:
 *     CTcpDupAckCallback @ 0x1C0139944 (CTcpDupAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 */

ULONG __fastcall CTcpGammaTuningByEmulation(_DWORD *a1)
{
  int v2; // ecx
  unsigned int Arg2; // edx
  int v4; // eax
  unsigned int Arg3; // ecx
  ULONG result; // eax
  _WORD *v7; // r9
  unsigned int Arg1; // [rsp+20h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1[13];
  Arg2 = a1[12];
  if ( v2 )
  {
    if ( (int)(Arg2 - v2) >= 0 )
      v4 = (int)(Arg2 - v2) >> 2;
    else
      v4 = -((int)(v2 - Arg2) >> 2);
    a1[13] = v2 + v4;
  }
  else
  {
    a1[13] = Arg2;
  }
  Arg3 = a1[13];
  result = 15000;
  if ( Arg3 >= 0x3A98 )
  {
    if ( Arg3 < 0x7530 || (result = 45000, Arg3 >= 0xAFC8) )
      a1[14] = result;
    else
      a1[14] = 30000;
  }
  else
  {
    a1[14] = 7500;
  }
  if ( (dword_1C01F6F34 & 0x400) != 0 )
  {
    v7 = a1 - 50;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v7[305] & 0x200) != 0) )
    {
      *(_QWORD *)Activity.Data4 = 0LL;
      Arg1 = a1[14];
      *(_QWORD *)&Activity.Data1 = a1 - 50;
      result = McTemplateK0pqqq(
                 (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_CTCP_GAMMA,
                 &Activity,
                 v7,
                 Arg1,
                 Arg2,
                 Arg3);
    }
  }
  a1[12] = 0;
  return result;
}
