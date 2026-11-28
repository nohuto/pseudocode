/*
 * XREFs of ?IsUfxPresent@Environment@SystemSettings@@YA_NXZ @ 0x18054CB5C
 * Callers:
 *     ?IsUsbSlowChargingDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054CD60 (-IsUsbSlowChargingDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Environment::IsUfxPresent(SystemSettings::Environment *this)
{
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  ULONG v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  NtQueryWnfStateData(&WNF_OS_USB_DEVICE_STATE, 0LL, 0LL, &v2, 0LL, &v3);
  return v2 != 0;
}
