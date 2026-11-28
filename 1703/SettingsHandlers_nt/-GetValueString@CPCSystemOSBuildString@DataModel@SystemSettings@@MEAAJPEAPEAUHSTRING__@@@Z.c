/*
 * XREFs of ?GetValueString@CPCSystemOSBuildString@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800899D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemOSBuildString::GetValueString(
        SystemSettings::DataModel::CPCSystemOSBuildString *this,
        HSTRING *a2)
{
  LSTATUS ValueW; // eax
  int v4; // ebx
  __int64 v5; // rdx
  HSTRING *v7; // r8
  LPDWORD pdwType; // [rsp+20h] [rbp-88h]
  unsigned int v9; // [rsp+40h] [rbp-68h] BYREF
  DWORD v10; // [rsp+44h] [rbp-64h] BYREF
  _WORD v11[12]; // [rsp+48h] [rbp-60h] BYREF
  wchar_t Buffer[24]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v10 = 22;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"CurrentBuild",
             2u,
             0LL,
             v11,
             &v10);
  v4 = ValueW;
  if ( ValueW )
  {
    v11[0] = 0;
    if ( ValueW > 0 )
      v4 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v4 < 0 )
  {
    v5 = 566LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v9 = 0;
  SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", (const WCHAR *)L"UBR", &v9);
  LODWORD(pdwType) = v9;
  v4 = StringCchPrintfW(Buffer, 22LL, L"%s.%u", v11, pdwType);
  if ( v4 < 0 )
  {
    v5 = 585LL;
    goto LABEL_6;
  }
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)Buffer,
           (const unsigned __int16 *)a2,
           v7);
}
