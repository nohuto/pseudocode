/*
 * XREFs of IppGenerateNextFragmentId @ 0x1C0171EA0
 * Callers:
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pUpdateProtocolHeader @ 0x1C0172010 (Ipv4pUpdateProtocolHeader.c)
 * Callees:
 *     IppSelectFragmentIdBaseAndIncrement @ 0x1C0152494 (IppSelectFragmentIdBaseAndIncrement.c)
 */

__int64 __fastcall IppGenerateNextFragmentId(__int64 a1, __int64 a2)
{
  signed __int32 v2; // edx
  int v3; // r10d
  int v5; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int32 *v6; // [rsp+48h] [rbp+20h] BYREF

  IppSelectFragmentIdBaseAndIncrement(a1, a2, &v5, &v6);
  v2 = _InterlockedExchangeAdd(v6, 1u);
  return v3 & (unsigned int)(v2 + v5);
}
