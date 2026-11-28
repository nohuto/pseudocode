/*
 * XREFs of IppCreateClonePacketForForwarding @ 0x1C0173DBC
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C0173FA4 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C01742FC (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCreateStrongClonePacket @ 0x1C00A82A8 (IppCreateStrongClonePacket.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     IppParseHeaderIntoPacket @ 0x1C016B3F8 (IppParseHeaderIntoPacket.c)
 */

_QWORD *__fastcall IppCreateClonePacketForForwarding(__int64 a1, int *a2)
{
  _QWORD *StrongClonePacket; // rax
  _QWORD *v4; // rbx
  _QWORD *result; // rax
  _DWORD *v6; // rcx

  StrongClonePacket = (_QWORD *)IppCreateStrongClonePacket(a1, (__int64)a2);
  v4 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
    if ( *((_BYTE *)v4 + 176) >= 0x80u )
    {
      v6 = (_DWORD *)v4[26];
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v6);
      }
    }
    v4[26] = 0LL;
    result = v4;
    *((_BYTE *)v4 + 176) &= ~0x80u;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_cefba04de5943846cb6720ac9e803909_Traceguids);
    }
    return 0LL;
  }
  return result;
}
