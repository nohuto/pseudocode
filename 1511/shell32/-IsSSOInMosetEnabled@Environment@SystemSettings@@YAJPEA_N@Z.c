/*
 * XREFs of ?IsSSOInMosetEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056F1D0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSSOInMosetEnabled(
        SystemSettings::Environment *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\TokenBroker",
              L"ShowSSOPageInMoset",
              a4,
              &v6) >= 0 )
    *(_BYTE *)this = v6 != 0;
  return 0LL;
}
