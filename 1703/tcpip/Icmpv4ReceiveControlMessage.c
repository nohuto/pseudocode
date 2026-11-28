/*
 * XREFs of Icmpv4ReceiveControlMessage @ 0x1C0184EA0
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BAC40 (Icmpv4pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 */

void __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // rcx
  int *v5; // rax
  _BYTE *DataBuffer; // rax
  __int64 Storage; // [rsp+50h] [rbp-18h] BYREF

  LOBYTE(v1) = 0;
  Storage = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 8 || DataBuffer[1] )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    else
      Icmpv4pHandleEchoReplyAndError(
        *(unsigned __int8 *)(a1 + 152),
        *(unsigned __int8 *)(a1 + 153),
        *(_DWORD *)(a1 + 156),
        a1,
        (__int64)DataBuffer);
  }
  else
  {
    v5 = *(int **)(a1 + 192);
    if ( v5 )
      v1 = *v5;
    *(_DWORD *)(v3 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (__int64)&Ipv4Global,
      1,
      *(_BYTE *)(a1 + 152),
      *(_BYTE *)(a1 + 153),
      1,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      v1,
      *(__int128 **)(a1 + 24),
      **(__int128 ***)(*(_QWORD *)(a1 + 208) + 16LL));
  }
}
