/*
 * XREFs of ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180566894
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18038BEA4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x180566A18 (-GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
        FeedbackApp::NativeUtils *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // rdx
  int ScreenshotsRootFolder; // ebx
  LPCWSTR v7; // rdi
  int v9; // [rsp+28h] [rbp-49h]
  int v10; // [rsp+30h] [rbp-41h]
  int v11; // [rsp+38h] [rbp-39h]
  int v12; // [rsp+40h] [rbp-31h]
  int v13; // [rsp+48h] [rbp-29h]
  int v14; // [rsp+50h] [rbp-21h]
  int v15; // [rsp+58h] [rbp-19h]
  int v16; // [rsp+60h] [rbp-11h]
  int v17; // [rsp+68h] [rbp-9h]
  int v18; // [rsp+70h] [rbp-1h]
  LPCWSTR lpPathName; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+88h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+27h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  __int64 v23; // [rsp+A8h] [rbp+37h]

  *(_QWORD *)&a2->Data1 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  ScreenshotsRootFolder = FeedbackApp::NativeUtils::GetScreenshotsRootFolder((FeedbackApp::NativeUtils *)&v21, v5);
  if ( ScreenshotsRootFolder >= 0 )
  {
    lpPathName = 0LL;
    v20 = 0uLL;
    v18 = *((unsigned __int8 *)this + 15);
    v17 = *((unsigned __int8 *)this + 14);
    v16 = *((unsigned __int8 *)this + 13);
    v15 = *((unsigned __int8 *)this + 12);
    v14 = *((unsigned __int8 *)this + 11);
    v13 = *((unsigned __int8 *)this + 10);
    v12 = *((unsigned __int8 *)this + 9);
    v11 = *((unsigned __int8 *)this + 8);
    v10 = *((unsigned __int16 *)this + 3);
    v9 = *((unsigned __int16 *)this + 2);
    ScreenshotsRootFolder = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (unsigned __int16 **)&lpPathName,
                              L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                              v21,
                              *(unsigned int *)this,
                              v9,
                              v10,
                              v11,
                              v12,
                              v13,
                              v14,
                              v15,
                              v16,
                              v17,
                              v18,
                              -2LL);
    if ( ScreenshotsRootFolder >= 0 )
    {
      v7 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        ScreenshotsRootFolder = 0;
      else
        ScreenshotsRootFolder = ResultFromKnownLastError();
      if ( (_WORD)ScreenshotsRootFolder == 183 )
        ScreenshotsRootFolder = 0;
      if ( ScreenshotsRootFolder >= 0 )
      {
        lpPathName = 0LL;
        v20 = 0uLL;
        *(_QWORD *)&a2->Data1 = v7;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)ScreenshotsRootFolder;
}
