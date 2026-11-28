/*
 * XREFs of InetSetPathConnectionFailedAf @ 0x1C0075290
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C0074A90 (TcpNotifyTcbDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 */

__int64 __fastcall InetSetPathConnectionFailedAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD v8[12]; // [rsp+20h] [rbp-88h] BYREF

  memset(v8, 0, 88);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_343bd2a02540bac7989bf890c89a83d9_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v8[0] = a2;
  v8[1] = a3;
  LODWORD(v8[2]) = 16;
  return (*(__int64 (__fastcall **)(_QWORD *))(v6 + 96))(v8);
}
