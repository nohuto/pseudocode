/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1805B3C5C
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1805B4044 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1802717D4 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180590F7C (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x1805B37C0 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x1805B38D0 (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD v2; // r8d
  int Error; // edi
  HANDLE v4; // rax
  HANDLE v5; // rbx
  CallerIdentity *v6; // rcx
  unsigned __int16 **v7; // r8
  int TokenInformation; // [rsp+60h] [rbp+8h] BYREF
  DWORD ReturnLength; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 10);
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v4 = OpenProcess(0x1000u, 0, v2);
    CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&ProcessHandle, (__int64)v4);
    v5 = ProcessHandle;
    if ( !ProcessHandle )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_17;
    }
    TokenHandle = 0LL;
    if ( !OpenProcessToken(v5, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_16:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
LABEL_17:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&ProcessHandle);
        return (unsigned int)Error;
      }
    }
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    *((_DWORD *)this + 56) = TokenInformation != 0;
LABEL_11:
    if ( *((_DWORD *)this + 56) )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
      v6 = (CallerIdentity *)TokenHandle;
      *((_QWORD *)this + 26) = -1LL;
      *((_QWORD *)this + 27) = -1LL;
      Error = CallerIdentity::GetPackageSidStringFromProcessToken(v6, (LPWSTR *)this + 25, v7);
      if ( Error >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
        *((_QWORD *)this + 7) = -1LL;
        *((_QWORD *)this + 8) = -1LL;
        Error = GetVersionStringFromAppContainerProcess(v5, (wchar_t **)this + 6);
      }
    }
    if ( !*((_QWORD *)this + 6) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
      *((_QWORD *)this + 17) = -1LL;
      *((_QWORD *)this + 18) = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
      *((_QWORD *)this + 7) = -1LL;
      *((_QWORD *)this + 8) = -1LL;
      Error = GetVersionDataFromVersionResource(v5, (_QWORD *)this + 6, (_QWORD *)this + 16);
    }
    goto LABEL_16;
  }
  return (unsigned int)-2147467259;
}
