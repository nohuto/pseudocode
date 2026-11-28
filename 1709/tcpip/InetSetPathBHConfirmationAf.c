/*
 * XREFs of InetSetPathBHConfirmationAf @ 0x1C00A0EB8
 * Callers:
 *     TcpCheckBHMode @ 0x1C0030E50 (TcpCheckBHMode.c)
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall InetSetPathBHConfirmationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD v8[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v8, 0, 0x68uLL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_790019e8ad5333afac2ac10bd897aa3d_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v8[0] = a2;
  v8[1] = a3;
  LODWORD(v8[2]) = 8;
  return (*(__int64 (__fastcall **)(_QWORD *))(v6 + 96))(v8);
}
