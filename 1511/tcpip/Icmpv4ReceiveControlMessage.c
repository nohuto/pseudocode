/*
 * XREFs of Icmpv4ReceiveControlMessage @ 0x1C0172380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 */

__int64 __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  struct _NET_BUFFER *v2; // rcx
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  char Storage; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+31h] [rbp-17h]
  __int16 v7; // [rsp+35h] [rbp-13h]
  char v8; // [rsp+37h] [rbp-11h]

  Storage = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 0;
  v2 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( v2->DataLength < 8 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x26u, (__int64)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
    }
    goto LABEL_6;
  }
  DataBuffer = NdisGetDataBuffer(v2, 8u, &Storage, 4u, 0);
  if ( *DataBuffer != 8 || DataBuffer[1] )
  {
LABEL_6:
    result = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(result + 140) = -1073741250;
    return result;
  }
  return Icmpv4pHandleEchoReplyAndError(
           *(unsigned __int8 *)(a1 + 152),
           *(unsigned __int8 *)(a1 + 153),
           *(_DWORD *)(a1 + 156),
           a1,
           (__int64)DataBuffer);
}
