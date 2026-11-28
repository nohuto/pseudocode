/*
 * XREFs of ?IsSoftLandingFollowUIAEnabled@@YA_NXZ @ 0x180402518
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180405B50 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsSoftLandingFollowUIAEnabled()
{
  TRIBIT v0; // ecx
  bool result; // al
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = s_shouldUse_1;
  if ( s_shouldUse_1 )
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
         L"SoftLandingFollowUIA",
         0x10010u,
         &type,
         &data,
         &dataByteCount) )
  {
    v0 = TRIBIT_FALSE;
    s_shouldUse_1 = TRIBIT_FALSE;
    goto LABEL_7;
  }
  result = 1;
  if ( data == 1 )
  {
    s_shouldUse_1 = TRIBIT_TRUE;
    return result;
  }
  s_shouldUse_1 = TRIBIT_FALSE;
  return 0;
}
