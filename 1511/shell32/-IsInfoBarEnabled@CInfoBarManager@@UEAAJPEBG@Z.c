/*
 * XREFs of ?IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z @ 0x180338100
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall CInfoBarManager::IsInfoBarEnabled(
        CInfoBarManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  unsigned int v6; // edx
  int v8; // [rsp+50h] [rbp+18h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
                     a2,
                     a4,
                     &v8);
  v5 = v8;
  v6 = 0;
  if ( BOOLWithREGSAM < 0 )
    v5 = 0;
  LOBYTE(v6) = v5 != 0;
  return v6;
}
