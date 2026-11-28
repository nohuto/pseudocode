/*
 * XREFs of ?get_Id@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180094090
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18006DDDC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008A624 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CBackgroundAppListItem::get_Id(
        SystemSettings::DataModel::CBackgroundAppListItem *this,
        HSTRING *a2)
{
  const WCHAR **v2; // rax
  HSTRING v4; // rcx
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  HSTRING *v7; // r8
  const WCHAR *v8; // rcx
  __int64 v9; // rdx
  HRESULT result; // eax
  SystemSettings::DataModel *v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const WCHAR **)*((_QWORD *)this + 13);
  if ( !v2 )
  {
    v4 = (HSTRING)*((_QWORD *)this + 33);
    memset(v11, 0, 24);
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v11,
               (size_t *)L"BackgroundApp_%ws",
               StringRawBuffer);
    if ( String >= 0 )
      String = SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v11[0], (unsigned __int16 *)a2, v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    return String;
  }
  v8 = *v2;
  v9 = -1LL;
  do
    ++v9;
  while ( v8[v9] );
  result = WindowsCreateString(v8, v9, a2);
  String = result;
  if ( result >= 0 )
    return String;
  return result;
}
