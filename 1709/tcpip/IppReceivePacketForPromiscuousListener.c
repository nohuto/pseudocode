/*
 * XREFs of IppReceivePacketForPromiscuousListener @ 0x1C0171170
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppCreateClonePacket @ 0x1C006555C (IppCreateClonePacket.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0171254 (IppUpdateMinimumReceivedHopCount.c)
 *     IppParseHeaderIntoPacket @ 0x1C0176824 (IppParseHeaderIntoPacket.c)
 */

__int64 __fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v6; // rsi
  __int64 ClonePacket; // rax
  __int64 v8; // rbx
  __int64 result; // rax
  _DWORD *v10; // rcx

  v3 = *(__int64 **)(a2 + 8);
  v6 = *(_QWORD *)(*v3 + 40);
  ClonePacket = IppCreateClonePacket(a1, v6, a3, *v3);
  v8 = ClonePacket;
  if ( ClonePacket )
  {
    IppParseHeaderIntoPacket(v6, ClonePacket);
    v10 = *(_DWORD **)(v8 + 208);
    if ( *v10 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v10);
    }
    else if ( *v10 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v10);
    }
    *(_BYTE *)(v8 + 176) |= 4u;
    *(_QWORD *)(v8 + 208) = a2;
    IppUpdateMinimumReceivedHopCount(v6, *(_QWORD *)(a2 + 8), v8);
    result = *(_QWORD *)(a3 + 8);
    *(_QWORD *)result = v8;
    *(_QWORD *)(a3 + 8) = v8;
  }
  else
  {
    IppDereferenceLocalAddress(a2);
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x10u,
                 (__int64)&WPP_afc74f61c82a39b460abdc0c46fa1862_Traceguids);
    }
  }
  return result;
}
