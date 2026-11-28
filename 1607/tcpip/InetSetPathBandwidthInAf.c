/*
 * XREFs of InetSetPathBandwidthInAf @ 0x1C001D1F0
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_qDDD @ 0x1C0135B8C (WPP_SF_qDDD_ea_1C0135B8C.c)
 */

bool __fastcall InetSetPathBandwidthInAf(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 v7; // r14
  int v9; // ebx
  _QWORD v11[14]; // [rsp+40h] [rbp-A8h] BYREF

  v7 = a4;
  memset(&v11[1], 0, 0x60uLL);
  v11[0] = a2;
  v11[6] = a3;
  LODWORD(v11[2]) = 4;
  if ( a3 != 1 )
    v11[6] = 8LL * a3;
  LOBYTE(v11[8]) = a5;
  v11[7] = 8 * v7;
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 96LL))(v11);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_40f9e14757c33d8a361520e8e675dd17_Traceguids,
      a1,
      a3,
      v7,
      a5 != 0);
  }
  return v9 != -1073741637;
}
