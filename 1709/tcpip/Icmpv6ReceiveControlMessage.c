/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1C019E820
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019E940 (Icmpv6pHandleEchoReplyAndError.c)
 */

char __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // rcx
  int *v5; // rax
  __int64 v6; // rax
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
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
    {
      v6 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v6 + 140) = -1073741250;
    }
    else
    {
      LOBYTE(v6) = Icmpv6pHandleEchoReplyAndError(
                     *(unsigned __int8 *)(a1 + 152),
                     *(unsigned __int8 *)(a1 + 153),
                     *(_DWORD *)(a1 + 156),
                     a1,
                     (__int64)DataBuffer);
    }
  }
  else
  {
    v5 = *(int **)(a1 + 192);
    if ( v5 )
      v1 = *v5;
    *(_DWORD *)(v3 + 140) = -1073741250;
    LOBYTE(v6) = LogEtwIcmpDrop(
                   (__int64)&Ipv6Global,
                   1,
                   *(_BYTE *)(a1 + 152),
                   *(_BYTE *)(a1 + 153),
                   1,
                   *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
                   v1,
                   *(__int128 **)(a1 + 24),
                   **(__int128 ***)(*(_QWORD *)(a1 + 208) + 16LL));
  }
  return v6;
}
