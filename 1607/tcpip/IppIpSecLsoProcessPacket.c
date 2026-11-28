/*
 * XREFs of IppIpSecLsoProcessPacket @ 0x1C0171200
 * Callers:
 *     IppAddEspHeader @ 0x1C0170DC0 (IppAddEspHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C020A8CC (IpSecEspLsoPacketProcessing.c)
 */

__int64 __fastcall IppIpSecLsoProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, int a4)
{
  __int64 v4; // rbx
  int v6; // edi
  int v7; // r9d
  __int16 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+32h] [rbp-36h]
  __int64 v11; // [rsp+3Ah] [rbp-2Eh]
  __int16 v12; // [rsp+42h] [rbp-26h]

  v4 = *(_QWORD *)(a2 + 160);
  v10 = 0LL;
  v11 = 0LL;
  v9 = 0;
  v12 = 0;
  v6 = a2;
  if ( v4 && a3->DataLength >= 0x14 )
  {
    v7 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer(a3, 0x14u, &v9, 1u, 0) + 12) >> 4);
    IpSecEspLsoPacketProcessing(
      v6,
      (((unsigned int)v4 & 0xFFFFF) + a4 - v7 - 1) / ((unsigned int)v4 & 0xFFFFF),
      v4 & 0xFFFFF,
      v7,
      a4);
  }
  return 0LL;
}
