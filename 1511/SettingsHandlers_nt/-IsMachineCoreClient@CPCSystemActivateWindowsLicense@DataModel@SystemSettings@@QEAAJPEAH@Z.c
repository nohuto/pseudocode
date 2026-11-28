/*
 * XREFs of ?IsMachineCoreClient@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18019656C
 * Callers:
 *     ?GetProperty@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194FF0 (-GetProperty@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivateWindowsLicense::IsMachineCoreClient(
        SystemSettings::DataModel::CPCSystemActivateWindowsLicense *this,
        int *a2)
{
  LSTATUS ValueW; // eax
  signed int v4; // ebx
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Str[264]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 520;
  *a2 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"EditionID",
             2u,
             0LL,
             Str,
             pcbData);
  v4 = ValueW;
  if ( ValueW )
  {
    Str[0] = 0;
    if ( ValueW > 0 )
      v4 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v4 >= 0 && wcsstr(Str, L"Core") )
    *a2 = 1;
  return (unsigned int)v4;
}
