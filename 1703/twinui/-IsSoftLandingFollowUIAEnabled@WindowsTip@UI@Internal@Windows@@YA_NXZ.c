/*
 * XREFs of ?IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ @ 0x180437770
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::IsSoftLandingFollowUIAEnabled()
{
  TRIBIT v0; // ecx
  __int64 result; // rax
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = s_shouldUse_0;
  if ( s_shouldUse_0 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == TRIBIT_TRUE )
      return result;
    return 0LL;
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
    s_shouldUse_0 = TRIBIT_FALSE;
    goto LABEL_7;
  }
  result = 1LL;
  if ( data == 1 )
  {
    s_shouldUse_0 = TRIBIT_TRUE;
    return result;
  }
  s_shouldUse_0 = TRIBIT_FALSE;
  return 0LL;
}
