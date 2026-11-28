/*
 * XREFs of ?IsPrecisionTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180018E50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180018E90 (-IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsPrecisionTouchPadPresent(SystemSettings::Environment *this, bool *a2)
{
  if ( !SystemSettings::Environment::g_fIsTouchpadParametersInitialized )
    SystemSettings::Environment::IsTouchPadPresent(this, a2);
  *(_BYTE *)this = (unsigned __int8)(dword_18070A8A4 & 0x40) >> 6;
  return 0LL;
}
