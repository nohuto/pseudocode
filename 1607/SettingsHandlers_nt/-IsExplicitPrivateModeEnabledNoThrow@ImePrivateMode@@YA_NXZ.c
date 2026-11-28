/*
 * XREFs of ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x1802A5BF8
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18012078C (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ @ 0x1802A5B50 (-IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ.c)
 */

bool __fastcall ImePrivateMode::IsExplicitPrivateModeEnabledNoThrow(ImePrivateMode *this)
{
  bool result; // al

  try
  {
    result = ImePrivateMode::IsExplicitPrivateModeEnabled(this);
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
