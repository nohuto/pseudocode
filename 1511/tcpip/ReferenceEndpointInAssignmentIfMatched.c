/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C01874B0
 * Callers:
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C00B3CDC (FindAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00A10D8 (QueryPortEndpointLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // r10
  unsigned __int8 (__fastcall *v12)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v13)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  __int16 v15; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v16; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  v11 = QueryPortEndpointLocalAddress(a1, a2, &v15, &v16);
  if ( v11 != -1
    && (!v16 || *v16 == ***(_DWORD ***)(a4 + 8))
    && (!v15 || v15 == *(_WORD *)(a3 + 24))
    && (!v11 || v11 == *(_QWORD *)(a4 + 16))
    && a5 == (a2 & 3) )
  {
    v12 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(a1 + 136);
    if ( !v12 || (LOBYTE(v10) = a2 & 3, v12(a2 & 0xFFFFFFFFFFFFFFFCuLL, v10, 0LL)) )
    {
      v13 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128);
      if ( !v13 )
        return 1;
      LOBYTE(v10) = a2 & 3;
      if ( v13(a2 & 0xFFFFFFFFFFFFFFFCuLL, v10, a3, a4, 0LL) )
        return 1;
    }
  }
  return v9;
}
