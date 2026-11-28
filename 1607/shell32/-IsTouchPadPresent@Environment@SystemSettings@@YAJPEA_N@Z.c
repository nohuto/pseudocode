/*
 * XREFs of ?IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025A40
 * Callers:
 *     ?IsPrecisionTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025740 (-IsPrecisionTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsPTPFourContactsSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805446B0 (-IsPTPFourContactsSupported@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTouchPadDirectionControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549E00 (-IsTouchPadDirectionControlPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTouchPadEdgyControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549E50 (-IsTouchPadEdgyControlPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTouchPadEnableControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549EA0 (-IsTouchPadEnableControlPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsTouchPadPresent(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  signed int LastError; // eax
  bool v6; // sf

  SystemSettings::Environment::g_TouchpadParameters = 0LL;
  v3 = 0;
  unk_1806BC748 = 0LL;
  qword_1806BC750 = 0LL;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&SystemSettings::Environment::g_TouchpadParameters, a2) )
    goto LABEL_2;
  LastError = GetLastError();
  v6 = LastError < 0;
  if ( LastError > 0 )
    v6 = 1;
  if ( !v6 )
  {
LABEL_2:
    SystemSettings::Environment::g_fIsTouchpadParametersInitialized = 1;
    if ( (dword_1806BC74C & 0x40) != 0 || (dword_1806BC74C & 0x10) != 0 )
      v3 = 1;
  }
  *(_BYTE *)this = v3;
  return 0LL;
}
