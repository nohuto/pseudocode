/*
 * XREFs of IppFindNlClient @ 0x1C00B7564
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     IppIsUdpEspPacket @ 0x1C0163A0C (IppIsUdpEspPacket.c)
 */

char __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, __int64 (__fastcall ***a4)())
{
  __int64 v4; // rsi
  char result; // al
  __int64 (__fastcall **v8)(); // r8

  v4 = a2;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (result = IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8))) != 0 )
  {
    v8 = IpUdpEspDemux;
  }
  else
  {
    result = (_BYTE)v4 << 6;
    v8 = (__int64 (__fastcall **)())((v4 << 6) + a1 + 488);
  }
  if ( *v8 || (result = RoReferenceEx((volatile signed __int32 *)v8 + 11)) != 0 )
    *a4 = v8;
  else
    *a4 = 0LL;
  return result;
}
