/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C013BEF4
 * Callers:
 *     WfpGetConnectionContext @ 0x1C013C194 (WfpGetConnectionContext.c)
 * Callees:
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C0091BB8 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C01394D4 (GetV4TupleKeyFromEmbeddedPacket.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013C664 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C014EAC0 (WfpAleGetTupleStateEntry.c)
 */

__int64 __fastcall WfpCheckForTupleStateOnIcmpError(unsigned __int16 a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rdi
  unsigned int v3; // ebx
  __int64 result; // rax
  char v5; // cl
  char v6; // dl
  unsigned __int16 Buf1[20]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v8[40]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE Storage[56]; // [rsp+88h] [rbp-60h] BYREF

  v2 = *(struct _NET_BUFFER **)(a2 + 8);
  v3 = a1;
  memset(v8, 0, 0x24uLL);
  memset(Storage, 0, sizeof(Storage));
  memset(Buf1, 0, sizeof(Buf1));
  result = v3;
  if ( v3 == 2 )
  {
    if ( v2->DataLength >= 0x24 )
    {
      result = (__int64)NdisGetDataBuffer(v2, 0x24u, v8, 4u, 0);
      if ( result )
      {
        if ( (*(_BYTE *)(result + 8) & 0xF) == 5 )
        {
          v6 = *(_BYTE *)(result + 17);
          if ( v6 == 6 || v6 == 17 )
          {
            GetV4TupleKeyFromEmbeddedPacket(result + 8, (unsigned __int16 *)(result + 28), Buf1);
            return WfpAleGetTupleStateEntry(Buf1);
          }
        }
      }
    }
  }
  else if ( v3 == 23 && v2->DataLength >= 0x38 )
  {
    result = (__int64)NdisGetDataBuffer(v2, v3 + 33, Storage, v3 - 19, 0);
    if ( result )
    {
      v5 = *(_BYTE *)(result + 14);
      if ( v5 == 6 || v5 == 17 )
      {
        GetV6TupleKeyFromEmbeddedPacket(result + 8, (unsigned __int16 *)(result + 48), Buf1);
        return WfpAleGetTupleStateEntry(Buf1);
      }
    }
  }
  return result;
}
