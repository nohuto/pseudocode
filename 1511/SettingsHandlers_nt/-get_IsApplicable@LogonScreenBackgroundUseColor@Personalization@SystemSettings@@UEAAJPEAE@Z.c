/*
 * XREFs of ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180162580
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18021659C (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::get_IsApplicable(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        bool *a2,
        __int64 a3,
        int a4)
{
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  *a2 = 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              -2147483646,
              (unsigned int)L"Software\\Policies\\Microsoft\\Windows\\System",
              (unsigned int)L"DisableLogonBackgroundImage",
              a4,
              (__int64)&v6) >= 0 )
    *a2 = v6 == 0;
  return 0LL;
}
