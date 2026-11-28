/*
 * XREFs of ?GetValueString@CPCSystemVersionString@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180089C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemVersionString::GetValueString(
        SystemSettings::DataModel::CPCSystemVersionString *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  DWORD v5; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+48h] [rbp-30h] BYREF
  int v7; // [rsp+58h] [rbp-20h]

  v5 = 20;
  v6[0] = 0LL;
  v6[1] = 0LL;
  v7 = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
         L"ReleaseId",
         2u,
         0LL,
         v6,
         &v5) )
  {
    LOWORD(v6[0]) = 0;
  }
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)v6,
           (const unsigned __int16 *)a2,
           v3);
}
