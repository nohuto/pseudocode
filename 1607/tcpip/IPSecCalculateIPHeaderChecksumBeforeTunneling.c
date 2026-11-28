/*
 * XREFs of IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C020C274
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C02003F4 (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecSetChecksumInNetBuffer @ 0x1C020C880 (IPSecSetChecksumInNetBuffer.c)
 */

void __fastcall IPSecCalculateIPHeaderChecksumBeforeTunneling(__int64 a1, int a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax
  struct _NET_BUFFER *Alignment; // rbx
  _BYTE *IPHeaderFromNetBuffer; // rax
  char v8; // al
  unsigned __int16 v9; // ax
  _QWORD v10[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+40h] [rbp-48h]
  int v13; // [rsp+44h] [rbp-44h]
  int v14; // [rsp+48h] [rbp-40h]
  _BYTE v15[40]; // [rsp+50h] [rbp-38h] BYREF

  if ( !a2 )
  {
    v4 = *a3;
    v12 = 0;
    v13 = 0;
    Alignment = *(struct _NET_BUFFER **)(a4 + 8);
    v10[0] = v4;
    v11 = 0LL;
    while ( Alignment && Alignment->DataLength >= 0x14 )
    {
      IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(Alignment, v15, 0);
      if ( IPHeaderFromNetBuffer )
      {
        v8 = *IPHeaderFromNetBuffer & 0xF;
        v10[1] = Alignment;
        v14 = (unsigned __int8)(4 * v8);
        v9 = (*(__int64 (__fastcall **)(_QWORD *))(a3[1] + 8))(v10);
        if ( v9 != 0xFFFF )
          IPSecSetChecksumInNetBuffer(v9, Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
    }
  }
}
