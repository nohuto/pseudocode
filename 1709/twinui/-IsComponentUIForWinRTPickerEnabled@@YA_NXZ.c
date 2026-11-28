/*
 * XREFs of ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x18034DA1C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180386200 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsComponentUIForWinRTPickerEnabled()
{
  TRIBIT v0; // ecx
  bool result; // al
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse;
  if ( `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse )
  {
LABEL_7:
    result = 1;
    if ( v0 == TRIBIT_TRUE )
      return result;
    return 0;
  }
  type = 0;
  dataByteCount = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"ComponentUIForWinRTPicker",
         0x10010u,
         &type,
         &data,
         &dataByteCount) )
  {
    v0 = TRIBIT_FALSE;
    `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse = TRIBIT_FALSE;
    goto LABEL_7;
  }
  result = 1;
  if ( data == 1 )
  {
    `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse = TRIBIT_TRUE;
    return result;
  }
  `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse = TRIBIT_FALSE;
  return 0;
}
