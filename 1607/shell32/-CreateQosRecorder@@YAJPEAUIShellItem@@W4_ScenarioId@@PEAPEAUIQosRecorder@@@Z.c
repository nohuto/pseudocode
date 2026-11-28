/*
 * XREFs of ?CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460E9C
 * Callers:
 *     SHELL32_CreateQosRecorder @ 0x18030C830 (SHELL32_CreateQosRecorder.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180457CAC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460F44 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 */

__int64 __fastcall CreateQosRecorder(struct IShellItem *a1, unsigned int a2, _QWORD *a3)
{
  int FileSystemOrPlaceholderPath; // ebx
  unsigned __int16 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a1, &v8);
  if ( FileSystemOrPlaceholderPath >= 0 )
    FileSystemOrPlaceholderPath = CreateQosRecorder(v8, 0LL, a2, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
