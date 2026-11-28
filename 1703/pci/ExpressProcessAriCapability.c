/*
 * XREFs of ExpressProcessAriCapability @ 0x1C004E82C
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0040FD4 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     ExpressBridgeSetAriEnable @ 0x1C004DEA4 (ExpressBridgeSetAriEnable.c)
 */

char __fastcall ExpressProcessAriCapability(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v7; // [rsp+34h] [rbp+Ch]

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 78) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( (*(_QWORD *)(v3 + 1448) & 0x2000000000000LL) == 0 )
      {
        PciReadDeviceConfig(v3, &v6, *(unsigned __int16 *)(a1 + 196), 8u);
        LOBYTE(v4) = 1;
        LOBYTE(v1) = ExpressBridgeSetAriEnable(*(_QWORD *)(a1 + 32), v4);
        if ( (_BYTE)v1 )
        {
          _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1432LL), 0x400000uLL);
          LODWORD(v1) = HIBYTE(v7);
          *(_DWORD *)(a1 + 192) = v1;
        }
      }
    }
  }
  return v1;
}
