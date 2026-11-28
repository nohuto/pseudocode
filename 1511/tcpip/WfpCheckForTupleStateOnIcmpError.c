/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C0133DB0
 * Callers:
 *     WfpGetConnectionContext @ 0x1C0134050 (WfpGetConnectionContext.c)
 * Callees:
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C007C6DC (GetV6TupleKeyFromEmbeddedPacket.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C0131460 (GetV4TupleKeyFromEmbeddedPacket.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0134514 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0145204 (WfpAleGetTupleStateEntry.c)
 */

__int64 __fastcall WfpCheckForTupleStateOnIcmpError(unsigned __int16 a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rdi
  __int64 result; // rax
  char v4; // cl
  char v5; // dl
  unsigned __int16 Buf1[20]; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v7[40]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE Storage[56]; // [rsp+88h] [rbp-11h] BYREF

  v2 = *(struct _NET_BUFFER **)(a2 + 8);
  memset(v7, 0, 36);
  memset(Storage, 0, sizeof(Storage));
  memset(Buf1, 0, sizeof(Buf1));
  result = a1;
  if ( a1 == 2 )
  {
    if ( v2->DataLength >= 0x24 )
    {
      result = (__int64)NdisGetDataBuffer(v2, 0x24u, v7, 4u, 0);
      if ( result )
      {
        if ( (*(_BYTE *)(result + 8) & 0xF) == 5 )
        {
          v5 = *(_BYTE *)(result + 17);
          if ( v5 == 6 || v5 == 17 )
          {
            GetV4TupleKeyFromEmbeddedPacket(result + 8, (unsigned __int16 *)(result + 28), Buf1);
            return WfpAleGetTupleStateEntry(Buf1);
          }
        }
      }
    }
  }
  else if ( a1 == 23 && v2->DataLength >= (unsigned int)a1 + 33 )
  {
    result = (__int64)NdisGetDataBuffer(v2, (unsigned int)a1 + 33, Storage, 4u, 0);
    if ( result )
    {
      v4 = *(_BYTE *)(result + 14);
      if ( v4 == 6 || v4 == 17 )
      {
        GetV6TupleKeyFromEmbeddedPacket(result + 8, (unsigned __int16 *)(result + 48), Buf1);
        return WfpAleGetTupleStateEntry(Buf1);
      }
    }
  }
  return result;
}
