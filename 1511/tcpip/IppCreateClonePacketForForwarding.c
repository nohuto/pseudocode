/*
 * XREFs of IppCreateClonePacketForForwarding @ 0x1C0161C54
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C0161E34 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCreateStrongClonePacket @ 0x1C00A9C44 (IppCreateStrongClonePacket.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppParseHeaderIntoPacket @ 0x1C015AB34 (IppParseHeaderIntoPacket.c)
 */

char *__fastcall IppCreateClonePacketForForwarding(__int64 a1, int *a2)
{
  char *StrongClonePacket; // rax
  char *v4; // rbx
  char *result; // rax
  _DWORD *v6; // rcx

  StrongClonePacket = (char *)IppCreateStrongClonePacket(a1, (__int64)a2);
  v4 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
    if ( v4[176] < 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)v4 + 26);
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v6);
      }
    }
    *((_QWORD *)v4 + 26) = 0LL;
    result = v4;
    v4[176] &= ~0x80u;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_722023ba42907757f52080c6eb6f058c_Traceguids);
    }
    return 0LL;
  }
  return result;
}
