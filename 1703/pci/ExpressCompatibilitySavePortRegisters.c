/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x1C00159EC
 * Callers:
 *     PciPowerDownDevice @ 0x1C0013CF4 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C004D480 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C00050F0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00052A0 (PciReadSlotIdData.c)
 *     _TlgWrite @ 0x1C0007CF8 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007D98 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  ULONGLONG v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  _WORD v10[2]; // [rsp+30h] [rbp-39h] BYREF
  __int16 v11; // [rsp+34h] [rbp-35h] BYREF
  int SystemArgument2_high; // [rsp+38h] [rbp-31h] BYREF
  int SystemArgument2; // [rsp+3Ch] [rbp-2Dh] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-19h] BYREF
  int *p_SystemArgument2_high; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  int *p_SystemArgument2; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 8);
  PciReadDeviceConfig(v1, &v11, *(unsigned __int8 *)(v1 + 56) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v10[0] = 0;
  v4 = 163;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    PciReadDeviceConfig(v1, v10, *(unsigned __int8 *)(v1 + 56) + 16, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 80), *(_DWORD *)(v1 + 28), (__int64)v14) >= 0
    && PciIsSameDevice(v1, (__int64)v14) )
  {
    *(_WORD *)(a1 + 16) = v11;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
      *(_WORD *)(a1 + 32) = v10[0];
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Dpc.SystemArgument2 + 1);
    if ( (unsigned int)dword_1C00260D0 > 5 && TlgKeywordOn(v6, v5) )
    {
      SystemArgument2_high = HIDWORD(WPP_MAIN_CB.Dpc.SystemArgument2);
      SystemArgument2 = (int)WPP_MAIN_CB.Dpc.SystemArgument2;
      p_SystemArgument2_high = &SystemArgument2_high;
      p_SystemArgument2 = &SystemArgument2;
      v17 = 4LL;
      v19 = 4LL;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C001E4BE, v7, v8, 4u, &pData);
    }
  }
  return 0LL;
}
