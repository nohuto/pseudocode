/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C0012DF8
 * Callers:
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0013CF4 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C004D480 (PciDevice_Stop.c)
 * Callees:
 *     PciGetSaveRestoreData @ 0x1C0003E00 (PciGetSaveRestoreData.c)
 *     PciIsSameDevice @ 0x1C00050F0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00052A0 (PciReadSlotIdData.c)
 *     _TlgWrite @ 0x1C0007CF8 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007D98 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 */

char __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int SlotIdData; // eax
  ULONGLONG v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int Flink_high; // [rsp+30h] [rbp-49h] BYREF
  int Flink; // [rsp+34h] [rbp-45h] BYREF
  __int64 v14; // [rsp+38h] [rbp-41h] BYREF
  __int16 v15; // [rsp+40h] [rbp-39h]
  _BYTE v16[24]; // [rsp+48h] [rbp-31h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-19h] BYREF
  int *p_Flink_high; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  int *p_Flink; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]

  PciGetSaveRestoreData(a1, (__int64)&v14);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_DWORD *)(a1 + 1448) & 0x1000400) != 0 )
  {
    v4 = *(_WORD *)(a1 + 1022) & 4;
    if ( v4 )
      HIWORD(v14) |= v4;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)v16);
  if ( SlotIdData >= 0 && (LOBYTE(SlotIdData) = PciIsSameDevice(a1, (__int64)v16), (_BYTE)SlotIdData) )
  {
    LOWORD(SlotIdData) = v15;
    *(_QWORD *)a2 = v14;
    *(_WORD *)(a2 + 8) = SlotIdData;
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink + 1);
    if ( (unsigned int)dword_1C00260D0 > 5 )
    {
      LOBYTE(SlotIdData) = TlgKeywordOn(v7, v6);
      if ( (_BYTE)SlotIdData )
      {
        Flink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
        v20 = 0;
        v23 = 0;
        Flink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
        p_Flink_high = &Flink_high;
        p_Flink = &Flink;
        v19 = 4;
        v22 = 4;
        LOBYTE(SlotIdData) = TlgWrite(v8, &unk_1C001E492, v9, v10, 4u, &pData);
      }
    }
  }
  return SlotIdData;
}
