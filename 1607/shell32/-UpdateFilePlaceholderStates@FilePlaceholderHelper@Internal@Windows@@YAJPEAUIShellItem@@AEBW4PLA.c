/*
 * XREFs of ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1804647C0
 * Callers:
 *     SHELL32_UpdateFilePlaceholderStates @ 0x18030CC00 (SHELL32_UpdateFilePlaceholderStates.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x180463FAC (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::UpdateFilePlaceholderStates(
        struct IShellItem *this,
        struct IShellItem *a2,
        const enum PLACEHOLDER_STATES *a3,
        const enum PLACEHOLDER_STATES *a4)
{
  int FileSystemOrPlaceholderPath; // ebx
  enum PLACEHOLDER_STATES *v8; // r9
  __int32 v10; // [rsp+40h] [rbp-30h] BYREF
  HANDLE hFile; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(this, &v12);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    hFile = 0LL;
    FileSystemOrPlaceholderPath = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
                                    v12,
                                    0x40000000u,
                                    7u,
                                    0LL,
                                    3u,
                                    1,
                                    8u,
                                    (Windows::Internal::FilePlaceholderHelper **)&hFile);
    if ( FileSystemOrPlaceholderPath >= 0 )
    {
      FileSystemOrPlaceholderPath = Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
                                      hFile,
                                      0LL,
                                      (struct FILE_PLACEHOLDER_INFORMATION *)&v10,
                                      v8);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        v10 = *a3 & (__int64)a2->lpVtbl | v10 & ~*a3;
        FileSystemOrPlaceholderPath = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                                        hFile,
                                        0LL,
                                        &v10,
                                        0);
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
