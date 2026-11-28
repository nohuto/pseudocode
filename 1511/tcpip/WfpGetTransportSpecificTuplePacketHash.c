/*
 * XREFs of WfpGetTransportSpecificTuplePacketHash @ 0x1C0134390
 * Callers:
 *     WfpGetTuplePacketHash @ 0x1C0134438 (WfpGetTuplePacketHash.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

void __fastcall WfpGetTransportSpecificTuplePacketHash(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  struct _NET_BUFFER *v4; // rbp
  unsigned __int8 *DataBuffer; // rax
  __int64 v9; // r10
  _QWORD *v10; // r8
  unsigned int v11; // r11d
  _BYTE Storage[24]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 == 6 )
  {
    v4 = *(struct _NET_BUFFER **)(a1 + 8);
    if ( a3 >= 0x14 )
    {
      NetioRetreatNetBufferList(a1, a3, 0LL);
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x14u, Storage, 1u, 0);
      WfpUpdateHash(DataBuffer + 4, 4u, a4);
      WfpUpdateHash((unsigned __int8 *)(v9 + 8), v11, v10);
      NetioAdvanceNetBufferList(a1, a3);
    }
  }
}
