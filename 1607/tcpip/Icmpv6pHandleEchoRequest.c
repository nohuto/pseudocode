/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C0186078
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppNetAllocate @ 0x1C00B00A4 (IppNetAllocate.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 */

char __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned int *v6; // rcx
  __int64 v7; // r15
  int v8; // edi
  int v9; // eax
  char v10; // dl
  char v11; // r9
  char v12; // r8
  __int64 v14; // r9
  unsigned int *v15; // r8
  int *v16; // rcx
  int v17; // eax
  int v18; // eax
  char *v19; // rbx
  __int64 v20; // rax
  char v21; // [rsp+20h] [rbp-E0h]
  char v22; // [rsp+28h] [rbp-D8h]
  char v23; // [rsp+30h] [rbp-D0h]
  int *v24; // [rsp+38h] [rbp-C8h]
  int *v25; // [rsp+40h] [rbp-C0h]
  PVOID v26; // [rsp+50h] [rbp-B0h] BYREF
  char *v27; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v28[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29[28]; // [rsp+70h] [rbp-90h] BYREF
  IN6_ADDR v30; // [rsp+150h] [rbp+50h] BYREF

  memset(v29, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(unsigned int **)(v4 + 8);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = **(_DWORD **)v6;
  *(_DWORD *)(v5 + 140) = 0;
  v30 = *(IN6_ADDR *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v4 + 24);
  if ( v9 == 3 )
  {
    v10 = 1;
    v11 = *(_BYTE *)(a1 + 1);
    v12 = *(_BYTE *)a1;
    v25 = **(int ***)(v4 + 16);
    v24 = (int *)&v30;
    v23 = v8;
    v22 = 7;
    v21 = 10;
    return LogEtwIcmpDrop((__int64)&Ipv6Global, v10, v12, v11, v21, v22, v23, v24, v25);
  }
  v14 = 0LL;
  v15 = v6;
  v16 = *(int **)v6;
  if ( v9 == 1 )
    v14 = v4;
  v17 = IppRouteToDestinationInternal((__int64)v16, &v30, v15, v14, &v27);
  if ( v17 < 0 )
  {
    v25 = (int *)&v30;
    v24 = **(int ***)(v4 + 16);
    v23 = v8;
    v22 = v17;
    v21 = 13;
LABEL_8:
    v11 = 0;
    v12 = -127;
    v10 = 0;
    return LogEtwIcmpDrop((__int64)&Ipv6Global, v10, v12, v11, v21, v22, v23, v24, v25);
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
  *(_DWORD *)(a2 + 48) += 8;
  memset(v29, 0, 0xD8uLL);
  v18 = IppNetAllocate(v29, &v26, 0x40u, *(_DWORD *)(v7 + 24));
  if ( v18 < 0 )
  {
    v25 = (int *)&v30;
    v24 = **(int ***)(v4 + 16);
    v23 = v8;
    v22 = v18;
    v21 = 0;
    goto LABEL_8;
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v26, *(unsigned int *)(v7 + 24), v28);
  v19 = v27;
  v20 = *(_QWORD *)v27;
  LODWORD(v29[18]) = 0;
  v29[15] = v20;
  v29[19] = (__int64)&v30;
  HIDWORD(v29[26]) = *(_DWORD *)(a1 + 4);
  LOBYTE(v29[26]) = -127;
  IppSendControl(0, (__int64)&Ipv6Global, (__int64)v29);
  return IppDereferencePath((__int64)v19);
}
