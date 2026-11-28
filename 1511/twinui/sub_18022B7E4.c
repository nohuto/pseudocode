/*
 * XREFs of sub_18022B7E4 @ 0x18022B7E4
 * Callers:
 *     sub_18022B9CC @ 0x18022B9CC (sub_18022B9CC.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_18022B7E4(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx

  if ( a2 <= 61 )
  {
    if ( a2 == 61 )
      return L"IHKID_ALT_GAME_GUIDE_OVERLAY";
    v2 = a2 - 51;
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
    if ( v6 == 1 )
      return L"IHKID_TOGGLE_MICROPHONE_CAPTURE";
    return L"UNKNOWN";
  }
  v8 = a2 - 62;
  if ( !v8 )
    return L"IHKID_ALT_TOGGLE_GAME_RECORDING";
  v9 = v8 - 1;
  if ( !v9 )
    return L"IHKID_ALT_GAME_RECORD_CLIP";
  v10 = v9 - 1;
  if ( !v10 )
    return L"IHKID_ALT_CAPTURE_GAME_SCREENSHOT";
  v11 = v10 - 1;
  if ( !v11 )
    return L"IHKID_ALT_TOGGLE_GAME_RECORDING_INDICATOR";
  if ( v11 != 1 )
    return L"UNKNOWN";
  return L"IHKID_ALT_TOGGLE_MICROPHONE_CAPTURE";
}
