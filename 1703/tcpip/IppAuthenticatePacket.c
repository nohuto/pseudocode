/*
 * XREFs of IppAuthenticatePacket @ 0x1C01774D8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     IppTransformIPsecPacket @ 0x1C015FFEC (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppAhProcessPacket @ 0x1C0177190 (IppAhProcessPacket.c)
 *     IpSecAhCompleteOutbound @ 0x1C021F2C0 (IpSecAhCompleteOutbound.c)
 */

__int64 __fastcall IppAuthenticatePacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, unsigned int *a4)
{
  ULONG v4; // edi
  __int64 v6; // rsi
  ULONG DataOffset; // ebp
  __int64 result; // rax
  _BYTE v9[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-50h] BYREF

  v4 = *a4;
  v6 = *(_QWORD *)(a2 + 8);
  DataOffset = a3->DataOffset;
  result = IppAhProcessPacket(a1, a2, a3, *a4, 0);
  if ( (int)result >= 0 )
  {
    result = IpSecAhCompleteOutbound(v6, v10);
    if ( (int)result >= 0 )
    {
      NetioRetreatNetBuffer(a3, v4, 0);
      RtlCopyBufferToMdl(v10, a3->Link.Region, a3->CurrentMdlOffset, v4, v9);
      NetioRetreatNetBuffer(a3, a3->DataOffset - DataOffset, 0);
      return 0LL;
    }
  }
  return result;
}
