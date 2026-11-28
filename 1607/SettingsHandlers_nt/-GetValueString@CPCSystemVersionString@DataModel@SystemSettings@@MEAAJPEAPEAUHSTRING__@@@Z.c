/*
 * XREFs of ?GetValueString@CPCSystemVersionString@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180075DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemVersionString::GetValueString(
        SystemSettings::DataModel::CPCSystemVersionString *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  DWORD v5; // [rsp+40h] [rbp-38h] BYREF
  __int16 v6; // [rsp+48h] [rbp-30h] BYREF
  __int64 v7; // [rsp+4Ah] [rbp-2Eh]
  __int64 v8; // [rsp+52h] [rbp-26h]
  __int16 v9; // [rsp+5Ah] [rbp-1Eh]

  v5 = 20;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
         L"ReleaseId",
         2u,
         0LL,
         &v6,
         &v5) )
  {
    v6 = 0;
  }
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)&v6,
           (const unsigned __int16 *)a2,
           v3);
}
