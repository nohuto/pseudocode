/*
 * XREFs of ?GetRegString@DataModel@SystemSettings@@YAJPEAUHKEY__@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180195110
 * Callers:
 *     ?GetValueString@CPCSystemProductId@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180195970 (-GetValueString@CPCSystemProductId@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

HRESULT __fastcall SystemSettings::DataModel::GetRegString(HKEY hkey, HKEY a2, HSTRING *a3, HSTRING *a4)
{
  HRESULT result; // eax
  bool v7; // sf
  __int64 v8; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR sourceString[264]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(sourceString, 0, 0x208uLL);
  pcbData[0] = 520;
  result = RegGetValueW(hkey, 0LL, L"ProductId", 2u, 0LL, sourceString, pcbData);
  v7 = result < 0;
  if ( !result )
    goto LABEL_5;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
  {
LABEL_5:
    v8 = -1LL;
    do
      ++v8;
    while ( sourceString[v8] );
    return WindowsCreateString(sourceString, v8, a3);
  }
  return result;
}
