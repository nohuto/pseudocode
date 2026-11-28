/*
 * XREFs of Ipv4pSendNeighborAdvertisement @ 0x1C00A12E0
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C006D0E0 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4pSendNeighborAdvertisement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v7 = **(_QWORD **)(a4 + 16);
  v8 = a3;
  v9 = a2;
  return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v4 + 112) + 24LL) + 88LL))(&v6);
}
