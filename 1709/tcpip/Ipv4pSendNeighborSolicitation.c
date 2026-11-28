/*
 * XREFs of Ipv4pSendNeighborSolicitation @ 0x1C006AF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Ipv4pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  const IN_ADDR *v9; // rcx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v11, 0, 0x20uLL);
  if ( a5 )
    v9 = **(const IN_ADDR ***)(a5 + 16);
  else
    v9 = &in4addr_any;
  v11[0] = *(_QWORD *)(a3 + 32);
  v11[2] = a7;
  v11[1] = v9;
  v11[3] = (a4 + 212) & -(__int64)(a4 != 0);
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 112LL) + 24LL) + 80LL))(v11);
}
