/*
 * XREFs of GetCapabilitiesFromRegistry @ 0x1C002165C
 * Callers:
 *     USBC_AddDevice @ 0x1C0020E80 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0021EE0 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetCapabilitiesFromRegistry(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rcx
  int PdoRegistryParameter; // eax
  int v5; // edx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v1 = (_DWORD *)(a1 + 1232);
  v10 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  *v1 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v3, L"UsbccgpCapabilities", v1, 4LL, &v9, &v10, 0);
  v6 = PdoRegistryParameter;
  if ( PdoRegistryParameter < 0 || v9 != 4 || v10 != 4 )
  {
    LODWORD(v8) = PdoRegistryParameter;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v5, 1, 11, (__int64)&WPP_f4a4c9bbf48536abff8a05957c695dd1_Traceguids, v8);
    *v1 = 0;
  }
  return v6;
}
