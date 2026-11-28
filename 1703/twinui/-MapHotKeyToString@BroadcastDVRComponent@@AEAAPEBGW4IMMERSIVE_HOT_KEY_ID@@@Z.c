/*
 * XREFs of ?MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801EEBC4
 * Callers:
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801EF594 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall BroadcastDVRComponent::MapHotKeyToString(BroadcastDVRComponent *this, int ihkid)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx

  if ( ihkid <= 62 )
  {
    if ( ihkid == 62 )
      return L"IHKID_ALT_GAME_GUIDE_OVERLAY";
    v2 = ihkid - 51;
    if ( !v2 )
      return L"IHKID_GAME_GUIDE_OVERLAY";
    v3 = v2 - 1;
    if ( !v3 )
      return L"IHKID_TOGGLE_GAME_RECORDING";
    v4 = v3 - 1;
    if ( !v4 )
      return L"IHKID_GAME_RECORD_CLIP";
    v5 = v4 - 1;
    if ( !v5 )
      return L"IHKID_CAPTURE_GAME_SCREENSHOT";
    v6 = v5 - 1;
    if ( !v6 )
      return L"IHKID_TOGGLE_GAME_RECORDING_INDICATOR";
    v7 = v6 - 1;
    if ( !v7 )
      return L"IHKID_TOGGLE_MICROPHONE_CAPTURE";
    v8 = v7 - 1;
    if ( !v8 )
      return L"IHKID_TOGGLE_BROADCAST";
    if ( v8 == 1 )
      return L"IHKID_TOGGLE_WEBCAMERA_CAPTURE";
    return L"UNKNOWN";
  }
  v10 = ihkid - 63;
  if ( !v10 )
    return L"IHKID_ALT_TOGGLE_GAME_RECORDING";
  v11 = v10 - 1;
  if ( !v11 )
    return L"IHKID_ALT_GAME_RECORD_CLIP";
  v12 = v11 - 1;
  if ( !v12 )
    return L"IHKID_ALT_CAPTURE_GAME_SCREENSHOT";
  v13 = v12 - 1;
  if ( !v13 )
    return L"IHKID_ALT_TOGGLE_GAME_RECORDING_INDICATOR";
  v14 = v13 - 1;
  if ( !v14 )
    return L"IHKID_ALT_TOGGLE_MICROPHONE_CAPTURE";
  v15 = v14 - 1;
  if ( !v15 )
    return L"IHKID_ALT_TOGGLE_BROADCAST";
  if ( v15 != 1 )
    return L"UNKNOWN";
  return L"IHKID_ALT_TOGGLE_WEBCAMERA_CAPTURE";
}
