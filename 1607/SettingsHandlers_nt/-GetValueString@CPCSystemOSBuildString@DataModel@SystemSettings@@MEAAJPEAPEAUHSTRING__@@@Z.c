/*
 * XREFs of ?GetValueString@CPCSystemOSBuildString@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180075B60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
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
  unsigned int v11; // [rsp+40h] [rbp-68h] BYREF
  DWORD v12; // [rsp+44h] [rbp-64h] BYREF
  _WORD v13[12]; // [rsp+48h] [rbp-60h] BYREF
  wchar_t Buffer[24]; // [rsp+60h] [rbp-48h] BYREF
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
    v6 = 534LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.h",
      (const char *)v5);
    return v4;
  }
  v11 = 0;
  SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", (const WCHAR *)L"UBR", &v11);
  LODWORD(pdwType) = v11;
  v8 = StringCchPrintfW(Buffer, 22LL, L"%s.%u", v13, pdwType);
  v4 = v8;
  if ( v8 < 0 )
  {
    v5 = (unsigned int)v8;
    v6 = 553LL;
    goto LABEL_6;
  }
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)Buffer,
           (const unsigned __int16 *)a2,
           v9);
}
