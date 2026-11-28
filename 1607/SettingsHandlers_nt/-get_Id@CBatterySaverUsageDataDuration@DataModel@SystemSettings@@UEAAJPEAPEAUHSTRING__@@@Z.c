/*
 * XREFs of ?get_Id@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180090250
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::get_Id(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        HSTRING *a2)
{
  const WCHAR **v3; // rax
  int String; // ebx
  HSTRING *v5; // r8
  const WCHAR *v6; // rcx
  __int64 v7; // rdx
  HRESULT result; // eax
  SystemSettings::DataModel *v9[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = (const WCHAR **)*((_QWORD *)this + 11);
  if ( !v3 )
  {
    memset(v9, 0, 24);
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v9,
               (size_t *)L"UsageDataDurationComboBox");
    if ( String >= 0 )
      String = SystemSettings::DataModel::WindowsCreateString(v9[0], (unsigned __int16 *)a2, v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
    return String;
  }
  v6 = *v3;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  result = WindowsCreateString(v6, v7, a2);
  String = result;
  if ( result >= 0 )
    return String;
  return result;
}
