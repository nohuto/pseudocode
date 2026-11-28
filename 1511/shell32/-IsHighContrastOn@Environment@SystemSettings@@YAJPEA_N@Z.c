/*
 * XREFs of ?IsHighContrastOn@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056EEA0
 * Callers:
 *     ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180045A10 (-s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsHighContrastOn(SystemSettings::Environment *this, bool *a2)
{
  unsigned int v2; // ebx
  signed int LastError; // eax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *(_BYTE *)this = 0;
  v6[1] = 0LL;
  v6[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, v6, 0) )
  {
    *(_BYTE *)this = BYTE4(v6[0]) & 1;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
