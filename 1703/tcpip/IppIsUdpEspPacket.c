/*
 * XREFs of IppIsUdpEspPacket @ 0x1C0006044
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00058A8 (Icmpv4pHandleError.c)
 *     IppReceiveHeadersHelper @ 0x1C0020130 (IppReceiveHeadersHelper.c)
 *     IppFindNlClient @ 0x1C00BC300 (IppFindNlClient.c)
 *     IPsecIsUdpEspPacket @ 0x1C017C3E0 (IPsecIsUdpEspPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppDecomposeUdpPacket @ 0x1C0168908 (IppDecomposeUdpPacket.c)
 */

char __fastcall IppIsUdpEspPacket(PNET_BUFFER NetBuffer)
{
  char v1; // bl
  _WORD *DataBuffer; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  _BYTE Storage[16]; // [rsp+48h] [rbp-20h] BYREF

  v1 = 1;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
  v6 = DataBuffer;
  if ( DataBuffer && DataBuffer[1] != 0x9411
    || (int)IppDecomposeUdpPacket(NetBuffer, Storage, (__int64)&v7, (__int64)&v5) < 0 )
  {
    return 0;
  }
  if ( v6[1] != 0x9411 || (unsigned int)v5 >= 4 && !*(_DWORD *)v7 )
    return 0;
  return v1;
}
