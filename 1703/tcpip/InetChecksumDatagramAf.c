/*
 * XREFs of InetChecksumDatagramAf @ 0x1C0076FE8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     UdpBeginDelivery @ 0x1C0076E9C (UdpBeginDelivery.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, _QWORD *a2, int a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v13; // eax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rax
  _QWORD v17[4]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-18h]
  int v19; // [rsp+44h] [rbp-14h]
  int v20; // [rsp+48h] [rbp-10h]

  v6 = (_QWORD *)WfpNblInfoGet(a2[1]);
  if ( !v6 || v6 == MmBadPointer )
    v7 = 0LL;
  else
    v7 = (_DWORD *)v6[3];
  if ( v7 && (*v7 & 0x100000) != 0 )
    return 0xFFFFLL;
  v8 = a1[4];
  v9 = a2[1];
  v10 = *(_DWORD *)(v8 + 16);
  if ( v10 == 6 )
  {
    v13 = *(_DWORD *)(v9 + 144);
    if ( (v13 & 8) != 0 )
      return 0xFFFFLL;
    v14 = (v13 & 1) == 0;
  }
  else
  {
    if ( v10 != 17 )
      goto LABEL_17;
    v11 = *(_DWORD *)(v9 + 144);
    if ( (v11 & 0x10) != 0 )
      return 0xFFFFLL;
    v14 = (v11 & 2) == 0;
  }
  if ( !v14 )
    return 0LL;
LABEL_17:
  v17[0] = a1[5];
  v17[1] = *(_QWORD *)(v9 + 8);
  v17[2] = a2[3];
  v17[3] = **(_QWORD **)(a2[4] + 16LL);
  v15 = *(_DWORD *)(v8 + 16);
  v19 = 0;
  v18 = v15;
  v16 = a1[6];
  v20 = a3;
  return (*(__int64 (__fastcall **)(_QWORD *))(v16 + 8))(v17);
}
