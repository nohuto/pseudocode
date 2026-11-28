/*
 * XREFs of ?CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z @ 0x180013218
 * Callers:
 *     ?IsShiftLockAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013160 (-IsShiftLockAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsKeyboardCasingAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013190 (-IsKeyboardCasingAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTextPredictionAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800131C0 (-IsTextPredictionAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSpellCheckingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800131F0 (-IsSpellCheckingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?IsAnyTouchInputAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800132B0 (-IsAnyTouchInputAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

char __fastcall SystemSettings::Environment::CheckKeyboardCapability(
        SystemSettings::Environment *this,
        WCHAR *a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  if ( !(_BYTE)this
    || (int)SystemSettings::Environment::IsAnyTouchInputAvailable((SystemSettings::Environment *)&pcbData, (bool *)a2) >= 0
    && (_BYTE)pcbData == 1 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Control Panel\\International\\User Profile",
               a2,
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    if ( !ValueW && pvData == 1 )
      return 1;
    if ( ValueW == 2 || ValueW == 1168 )
      return 1;
  }
  return v3;
}
