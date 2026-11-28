/*
 * XREFs of ?get_Id@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A4390
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18007318C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::get_Id(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        HSTRING *a2)
{
  const WCHAR **v3; // rax
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  HSTRING *v6; // r8
  const WCHAR *v7; // rcx
  __int64 v8; // rdx
  HRESULT result; // eax
  SystemSettings::DataModel *v10[4]; // [rsp+28h] [rbp-20h] BYREF
  UINT32 v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = (const WCHAR **)*((_QWORD *)this + 11);
  if ( !v3 )
  {
    memset(v10, 0, 24);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 34), &v11);
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v10,
               (size_t *)L"AppDetails_%ws",
               StringRawBuffer);
    if ( String >= 0 )
      String = SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v10[0], (unsigned __int16 *)a2, v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    return String;
  }
  v7 = *v3;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  result = WindowsCreateString(v7, v8, a2);
  String = result;
  if ( result >= 0 )
    return String;
  return result;
}
