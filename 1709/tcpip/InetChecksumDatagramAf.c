/*
 * XREFs of InetChecksumDatagramAf @ 0x1C00654EC
 * Callers:
 *     UdpBeginDelivery @ 0x1C0065378 (UdpBeginDelivery.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v4; // esi
  _DWORD *SecurityContext; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v12; // eax
  bool v13; // zf
  int v14; // eax
  __int64 v15; // rax
  _QWORD v16[4]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-18h]
  int v18; // [rsp+44h] [rbp-14h]
  int v19; // [rsp+48h] [rbp-10h]

  v4 = a3;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2[1], a2, a3);
  if ( SecurityContext && (*SecurityContext & 0x100000) != 0 )
    return 0xFFFFLL;
  v7 = a1[4];
  v8 = a2[1];
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 == 6 )
  {
    v12 = *(_DWORD *)(v8 + 144);
    if ( (v12 & 8) != 0 )
      return 0xFFFFLL;
    v13 = (v12 & 1) == 0;
  }
  else
  {
    if ( v9 != 17 )
      goto LABEL_13;
    v10 = *(_DWORD *)(v8 + 144);
    if ( (v10 & 0x10) != 0 )
      return 0xFFFFLL;
    v13 = (v10 & 2) == 0;
  }
  if ( !v13 )
    return 0LL;
LABEL_13:
  v16[0] = a1[5];
  v16[1] = *(_QWORD *)(v8 + 8);
  v16[2] = a2[3];
  v16[3] = **(_QWORD **)(a2[4] + 16LL);
  v14 = *(_DWORD *)(v7 + 16);
  v18 = 0;
  v17 = v14;
  v15 = a1[6];
  v19 = v4;
  return (*(__int64 (__fastcall **)(_QWORD *))(v15 + 8))(v16);
}
