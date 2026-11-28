/*
 * XREFs of ?GetValueString@CPCSystemOSBuildString@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801956D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemOSBuildString::GetValueString(
        SystemSettings::DataModel::CPCSystemOSBuildString *this,
        HSTRING *a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v8; // eax
  HSTRING *v9; // r8
  LPDWORD pdwType; // [rsp+20h] [rbp-88h]
  int v11; // [rsp+40h] [rbp-68h] BYREF
  DWORD v12; // [rsp+44h] [rbp-64h] BYREF
  _WORD v13[12]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int16 v14[24]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12 = 22;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"CurrentBuild",
             2u,
             0LL,
             v13,
             &v12);
  v4 = ValueW;
  if ( ValueW )
  {
    v13[0] = 0;
    if ( ValueW > 0 )
      v4 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = v4;
    v6 = 441LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemlicensehandler.cpp",
      (const char *)v5);
    return v4;
  }
  v11 = 0;
  SHRegGetDWORDW(-2147483646LL, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", &v11);
  LODWORD(pdwType) = v11;
  v8 = StringCchPrintfW(v14, 22LL, L"%s.%u", v13, pdwType);
  v4 = v8;
  if ( v8 < 0 )
  {
    v5 = (unsigned int)v8;
    v6 = 460LL;
    goto LABEL_6;
  }
  return SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)v14, (unsigned __int16 *)a2, v9);
}
