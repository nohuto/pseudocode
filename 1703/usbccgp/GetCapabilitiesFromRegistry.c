/*
 * XREFs of GetCapabilitiesFromRegistry @ 0x1C0022A34
 * Callers:
 *     USBC_AddDevice @ 0x1C0022230 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0023710 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetCapabilitiesFromRegistry(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rcx
  int v4; // edx
  int PdoRegistryParameter; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  v1 = (_DWORD *)(a1 + 1224);
  v9 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  *v1 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v3, L"UsbccgpCapabilities", v1, 4LL, &v8, &v9, 0);
  if ( PdoRegistryParameter < 0 || v8 != 4 || v9 != 4 )
  {
    LODWORD(v7) = PdoRegistryParameter;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v4, 1, 11, (__int64)&WPP_84fa0dcb98473aef828a1679ad47a78d_Traceguids, v7);
    *v1 = 0;
  }
  return (unsigned int)PdoRegistryParameter;
}
