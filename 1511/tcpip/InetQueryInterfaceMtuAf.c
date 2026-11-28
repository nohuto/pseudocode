/*
 * XREFs of InetQueryInterfaceMtuAf @ 0x1C0186354
 * Callers:
 *     TcpOptionsForSynSend @ 0x1C0116844 (TcpOptionsForSynSend.c)
 *     TcpSynTcbSend @ 0x1C0116E9C (TcpSynTcbSend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall InetQueryInterfaceMtuAf(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 result; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v9[10]; // [rsp+48h] [rbp-30h] BYREF

  memset(&v8[1], 0, 0x20uLL);
  memset(v9, 0, sizeof(v9));
  v8[0] = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 48);
  v8[3] = a2;
  result = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(v6 + 200))(v8, v9);
  if ( (int)result >= 0 )
    *a3 = v9[0];
  return result;
}
