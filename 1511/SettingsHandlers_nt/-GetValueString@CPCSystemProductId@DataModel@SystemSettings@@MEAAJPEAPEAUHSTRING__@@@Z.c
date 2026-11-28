/*
 * XREFs of ?GetValueString@CPCSystemProductId@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180195970
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegString@DataModel@SystemSettings@@YAJPEAUHKEY__@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180195110 (-GetRegString@DataModel@SystemSettings@@YAJPEAUHKEY__@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemProductId::GetValueString(
        SystemSettings::DataModel::CPCSystemProductId *this,
        HSTRING *a2)
{
  HKEY v3; // rdx
  HSTRING *v4; // r9
  HRESULT result; // eax
  HKEY phkResult; // [rsp+40h] [rbp+18h] BYREF

  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", &phkResult) )
    return SystemSettings::DataModel::GetRegString(phkResult, v3, a2, v4);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
