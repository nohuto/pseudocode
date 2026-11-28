/*
 * XREFs of ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x180161060
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18020851C (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18021659C (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::GetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this)
{
  char v1; // bl
  int v2; // r9d
  int v4; // [rsp+48h] [rbp+10h] BYREF
  HKEY v5; // [rsp+50h] [rbp+18h] BYREF

  v1 = 1;
  if ( OpenSystemDataRegistryPathForCurrentUser((const unsigned __int16 *)this, &v5) >= 0
    && (int)SHRegGetBOOLWithREGSAM(
              (_DWORD)v5,
              (unsigned int)L"LockScreen",
              (unsigned int)L"HideLogonBackgroundImage",
              v2,
              (__int64)&v4) >= 0 )
  {
    return v4 == 0;
  }
  return v1;
}
