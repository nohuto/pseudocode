/*
 * XREFs of IppIsUdpEspPacket @ 0x1C0163A0C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C004B5E0 (IppReceiveHeadersHelper.c)
 *     IppFindNlClient @ 0x1C00B7564 (IppFindNlClient.c)
 *     IPsecIsUdpEspPacket @ 0x1C0176730 (IPsecIsUdpEspPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppDecomposeUdpPacket @ 0x1C0163914 (IppDecomposeUdpPacket.c)
 */

char __fastcall IppIsUdpEspPacket(PNET_BUFFER NetBuffer)
{
  char v1; // bl
  _WORD *DataBuffer; // rax
  __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  char Storage[16]; // [rsp+48h] [rbp-20h] BYREF

  v1 = 1;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
  v7 = DataBuffer;
  if ( DataBuffer && DataBuffer[1] != 0x9411
    || (int)IppDecomposeUdpPacket(NetBuffer, Storage, v4, &v7, &v8, (ULONG *)&v6) < 0 )
  {
    return 0;
  }
  if ( v7[1] != 0x9411 || (unsigned int)v6 >= 4 && !*(_DWORD *)v8 )
    return 0;
  return v1;
}
