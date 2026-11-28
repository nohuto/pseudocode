/*
 * XREFs of ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800383BC
 * Callers:
 *     AppXPreCreationExtension @ 0x1800393E0 (AppXPreCreationExtension.c)
 * Callees:
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800373E4 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall VerifyAoWPackage(const unsigned __int16 **a1, int *a2)
{
  int appended; // ebx
  int v5; // eax
  int v7; // [rsp+40h] [rbp-30h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+50h] [rbp-20h]
  _QWORD v10[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+30h] BYREF
  int pvData; // [rsp+A8h] [rbp+38h] BYREF

  lpSubKey = 0LL;
  v7 = 0;
  v9 = 0;
  v10[1] = &v7;
  pcbData = 4;
  v10[0] = &Common::StringBufferBuilder::`vftable';
  v10[2] = &v7;
  appended = Common::StringBuilder::AppendString(
               (Common::StringBuilder *)v10,
               L"SOFTWARE\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Packages\\");
  if ( appended >= 0 )
  {
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v10, a1[1]);
    if ( appended >= 0 )
    {
      if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AowEnabled", 0x10u, 0LL, &pvData, &pcbData)
        || (v5 = 1, pvData != 1) )
      {
        v5 = 0;
      }
      *a2 = v5;
    }
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v7);
  return (unsigned int)appended;
}
