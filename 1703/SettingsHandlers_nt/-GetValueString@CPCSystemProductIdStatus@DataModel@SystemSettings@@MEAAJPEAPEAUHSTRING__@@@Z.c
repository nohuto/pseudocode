/*
 * XREFs of ?GetValueString@CPCSystemProductIdStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C64E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CPCSystemProductIdStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemProductIdStatus *this,
        HSTRING *a2)
{
  int result; // eax
  HSTRING *v4; // r8
  bool v5; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 520;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion",
             L"ProductId",
             2u,
             0LL,
             pvData,
             pcbData);
  v5 = result < 0;
  if ( result )
  {
    pvData[0] = 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
  }
  if ( !v5 )
    return SystemSettings::DataModel::WindowsCreateString(pvData, (unsigned __int16 *)a2, v4);
  return result;
}
