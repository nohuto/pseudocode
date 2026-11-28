/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1C0185C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38 (Icmpv6pHandleEchoReplyAndError.c)
 */

char __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rax
  __int64 v4; // rdx
  struct _NET_BUFFER *v5; // rcx
  int *v6; // rax
  __int64 v7; // rax
  _BYTE *DataBuffer; // rax
  char Storage; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+51h] [rbp-17h]
  __int16 v12; // [rsp+55h] [rbp-13h]
  char v13; // [rsp+57h] [rbp-11h]

  LOBYTE(v1) = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  Storage = 0;
  *(_DWORD *)(v3 + 140) = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(struct _NET_BUFFER **)(v4 + 8);
  if ( v5->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v5, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
    {
      v7 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v7 + 140) = -1073741250;
    }
    else
    {
      LOBYTE(v7) = Icmpv6pHandleEchoReplyAndError(
                     *(unsigned __int8 *)(a1 + 152),
                     *(unsigned __int8 *)(a1 + 153),
                     *(_DWORD *)(a1 + 156),
                     a1,
                     (__int64)DataBuffer);
    }
  }
  else
  {
    v6 = *(int **)(a1 + 192);
    if ( v6 )
      v1 = *v6;
    *(_DWORD *)(v4 + 140) = -1073741250;
    LOBYTE(v7) = LogEtwIcmpDrop(
                   (__int64)&Ipv6Global,
                   1,
                   *(_BYTE *)(a1 + 152),
                   *(_BYTE *)(a1 + 153),
                   1,
                   *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
                   v1,
                   *(int **)(a1 + 24),
                   **(int ***)(*(_QWORD *)(a1 + 208) + 16LL));
  }
  return v7;
}
