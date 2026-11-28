/*
 * XREFs of PciQuerySupportedResetTypes @ 0x1C004DD5C
 * Callers:
 *     PciDeviceResetInterface_Constructor @ 0x1C004F690 (PciDeviceResetInterface_Constructor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciSendPnpIrp @ 0x1C003ACA0 (PciSendPnpIrp.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C004DC84 (PciIsFunctionLevelResetSupported.c)
 */

__int64 __fastcall PciQuerySupportedResetTypes(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _DEVICE_OBJECT *v4; // rcx
  _QWORD v6[7]; // [rsp+28h] [rbp-29h] BYREF
  __int16 v7; // [rsp+60h] [rbp+Fh] BYREF
  GUID *v8; // [rsp+68h] [rbp+17h]
  int v9; // [rsp+70h] [rbp+1Fh]
  _QWORD *v10; // [rsp+78h] [rbp+27h]
  __int64 v11; // [rsp+80h] [rbp+2Fh]

  v2 = (int)PciIsFunctionLevelResetSupported(a1) >= 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
    memset(v6, 0, sizeof(v6));
    v3 = *(_QWORD *)(a1 + 80);
    v11 = 0LL;
    v8 = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
    v7 = 2075;
    v4 = *(_DEVICE_OBJECT **)(v3 + 216);
    v9 = 65592;
    v10 = v6;
    if ( (int)PciSendPnpIrp(v4, (__int64)&v7) >= 0 )
    {
      if ( v6[4] )
      {
        LODWORD(v6[5]) = v6[5] & 2;
        v2 |= LODWORD(v6[5]);
      }
      if ( v6[3] )
        ((void (__fastcall *)(_QWORD))v6[3])(v6[1]);
    }
  }
  return v2;
}
