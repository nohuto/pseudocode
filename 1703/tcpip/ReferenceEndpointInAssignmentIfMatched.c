/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C01A0D2C
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C0097CA0 (QueryPortEndpointLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // bl
  __int64 PortEndpointLocalAddress; // rax
  __int64 v11; // rdx
  unsigned __int8 (__fastcall *v12)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v13)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  _WORD v15[20]; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0;
  PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, a2, v15);
  if ( PortEndpointLocalAddress != -1
    && (!v15[0] || v15[0] == *(_WORD *)(a3 + 24))
    && (!PortEndpointLocalAddress || PortEndpointLocalAddress == *(_QWORD *)(a4 + 16))
    && a5 == (a2 & 3) )
  {
    v12 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(a1 + 136);
    if ( !v12 || (LOBYTE(v11) = a2 & 3, v12(a2 & 0xFFFFFFFFFFFFFFFCuLL, v11, 0LL)) )
    {
      v13 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128);
      if ( !v13 )
        return 1;
      LOBYTE(v11) = a2 & 3;
      if ( v13(a2 & 0xFFFFFFFFFFFFFFFCuLL, v11, a3, a4, 0LL) )
        return 1;
    }
  }
  return v9;
}
