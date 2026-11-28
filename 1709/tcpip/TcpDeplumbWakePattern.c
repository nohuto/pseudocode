/*
 * XREFs of TcpDeplumbWakePattern @ 0x1C01241A0
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 */

__int64 __fastcall TcpDeplumbWakePattern(_QWORD *Arg0, unsigned int *a2, __int64 a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rdx
  unsigned int Arg3; // eax
  unsigned int v10; // edi
  unsigned int Arg2; // [rsp+28h] [rbp-130h]
  GUID Activity; // [rsp+40h] [rbp-118h] BYREF
  _DWORD v14[56]; // [rsp+50h] [rbp-108h] BYREF

  LOWORD(v14[0]) = 0;
  memset(&v14[1], 0, 0xD4uLL);
  v6 = Arg0[2];
  v7 = (*(_BYTE *)(a3 + 32) & 4) == 0;
  v14[52] = *a2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)Arg0[3] + 8LL);
  }
  else
  {
    v8 = *(_QWORD *)(a3 + 104);
    v6 = *(_QWORD *)(a3 + 96);
  }
  Arg3 = InetSetInterfacePropertyAf(v6, v8, 0, 17, 0, (__int64)v14, 216);
  v10 = Arg3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg2 = *a2;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DEPLUMB_WAKE_PATTERN,
      &Activity,
      Arg0,
      0,
      Arg2,
      Arg3);
  }
  return v10;
}
