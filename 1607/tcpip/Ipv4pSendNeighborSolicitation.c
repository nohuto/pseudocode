/*
 * XREFs of Ipv4pSendNeighborSolicitation @ 0x1C0078400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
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
  __int64 v7; // rcx
  const IN_ADDR *v8; // rdx
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  const IN_ADDR *v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  v7 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v11 = 0LL;
  if ( a5 )
    v8 = **(const IN_ADDR ***)(a5 + 16);
  else
    v8 = &in4addr_any;
  if ( a4 )
    v7 = a4 + 212;
  v11 = *(_QWORD *)(a3 + 32);
  v13 = a7;
  v9 = *(_QWORD *)(a3 + 8);
  v14 = v7;
  v12 = v8;
  return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 112) + 24LL) + 80LL))(&v11);
}
