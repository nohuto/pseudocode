/*
 * XREFs of ?IsPTPFourContactsSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805446B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025A40 (-IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsPTPFourContactsSupported(SystemSettings::Environment *this, bool *a2)
{
  if ( !SystemSettings::Environment::g_fIsTouchpadParametersInitialized )
    SystemSettings::Environment::IsTouchPadPresent(this, a2);
  *(_BYTE *)this = (unsigned __int8)(BYTE4(qword_1806BC750) & 0x20) >> 5;
  return 0LL;
}
