/*
 * XREFs of PciDoNotEnumerate @ 0x1C00026A0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C00349B8 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int8 v3; // al
  char v5; // al
  unsigned int v6; // ecx
  int v7; // edx
  char v8; // al
  unsigned int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext && *(_QWORD *)(a1 + 80) == *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) )
  {
    if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext == 1413563479 )
    {
      v6 = *(_DWORD *)(a1 + 24);
      if ( (_BYTE)v6 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 42)
        && (unsigned __int16)(v6 >> 8) == *((_WORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 20) )
      {
        v7 = *(_DWORD *)(a1 + 28);
        if ( (*(_BYTE *)(a1 + 28) & 0x1F) == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 43) )
        {
          v8 = *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 44);
          goto LABEL_20;
        }
      }
    }
    else if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext == 1414677591 )
    {
      v9 = *(_DWORD *)(a1 + 24);
      if ( (_BYTE)v9 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 64)
        && (unsigned __int16)(v9 >> 8) == *((unsigned __int8 *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 67)
        && __PAIR32__(*(_WORD *)(a1 + 32), *(_WORD *)(a1 + 34)) == *((_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 15) )
      {
        v7 = *(_DWORD *)(a1 + 28);
        if ( (*(_BYTE *)(a1 + 28) & 0x1F) == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 65) )
        {
          v8 = *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 66);
LABEL_20:
          if ( (unsigned __int8)v7 >> 5 == v8 )
            return 1;
        }
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 1456);
  if ( (v2 & 8) == 0
    && ((v2 & 0x1000) == 0 || (*(_DWORD *)(a1 + 28) & 0x1Fu) < 0x10)
    && (*(_WORD *)(a1 + 32) != 0x8086 || *(_WORD *)(a1 + 34) != 8 || *(_BYTE *)(a1 + 37) != 0xFF) )
  {
    v3 = *(_BYTE *)(a1 + 44);
    if ( v3 <= 2u )
    {
      if ( v3 )
        return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
      if ( *(_BYTE *)(a1 + 37) != 7 )
        return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
      v5 = *(_BYTE *)(a1 + 38);
      if ( v5 )
      {
        if ( v5 != 3 )
          return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
      }
      if ( !PciHeadlessInfoInitialized )
      {
        v11 = 12LL;
        if ( (int)HeadlessDispatch(24LL, 0LL, 0LL, &PciHeadlessInfo, &v11) < 0 )
          PciHeadlessInfo = 0;
        PciHeadlessInfoInitialized = 1;
      }
      if ( !PciHeadlessInfo )
        return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
      if ( byte_1C00297B9 )
        return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
      v10 = *(_DWORD *)(a1 + 24);
      if ( word_1C00297BE != (unsigned __int16)(v10 >> 8)
        || byte_1C00297C0 != (_BYTE)v10
        || byte_1C00297C1 != (*(_BYTE *)(a1 + 28) & 0x1F)
        || byte_1C00297C2 != (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5 )
      {
        return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
      }
    }
  }
  return 1;
}
