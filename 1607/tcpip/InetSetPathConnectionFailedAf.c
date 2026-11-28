/*
 * XREFs of InetSetPathConnectionFailedAf @ 0x1C00C31E0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C00083E8 (TcpNotifyTcbDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall InetSetPathConnectionFailedAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD v8[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v8, 0, 0x68uLL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_40f9e14757c33d8a361520e8e675dd17_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v8[0] = a2;
  v8[1] = a3;
  LODWORD(v8[2]) = 16;
  return (*(__int64 (__fastcall **)(_QWORD *))(v6 + 96))(v8);
}
