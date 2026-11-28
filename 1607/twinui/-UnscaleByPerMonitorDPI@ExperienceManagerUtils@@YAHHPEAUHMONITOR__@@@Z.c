/*
 * XREFs of ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180195518
 * Callers:
 *     ?_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CFBC (-_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x1800F5660 (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     InitDPI @ 0x18017B858 (InitDPI.c)
 */

int __fastcall ExperienceManagerUtils::UnscaleByPerMonitorDPI(ExperienceManagerUtils *this, __int64 a2, HMONITOR a3)
{
  int v4; // esi
  int v5; // edi
  int nDenominator; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+48h] [rbp+20h] BYREF

  v4 = (int)this;
  InitDPI();
  v5 = dword_18077E928;
  if ( (int)GetDpiForMonitor(a2, 0LL, &nDenominator, &v8) >= 0 )
    v5 = nDenominator;
  return MulDiv(v4, 96, v5);
}
