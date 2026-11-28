/*
 * XREFs of ?LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C0A60
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFAC0 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C666C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::LaunchAdapterProperties(CDisplayDataSingleton *this, HWND a2)
{
  struct CDisplayData *v3; // rbx
  int v4; // eax
  int v5; // eax
  DWORD v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // esi
  DWORD v9; // edx
  int v10; // eax
  const char *v11; // r9
  const char *v12; // r9
  __int64 v13; // [rsp+30h] [rbp-758h] BYREF
  DWORD v14; // [rsp+38h] [rbp-750h]
  int v15; // [rsp+3Ch] [rbp-74Ch]
  _QWORD v16[4]; // [rsp+40h] [rbp-748h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-728h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+D0h] [rbp-6B8h] BYREF
  char v19[4]; // [rsp+420h] [rbp-368h] BYREF
  WCHAR String1[32]; // [rsp+424h] [rbp-364h] BYREF
  WCHAR v21[390]; // [rsp+464h] [rbp-324h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v16[3] = -2LL;
  try
  {
    v13 = 0LL;
    v3 = qword_18044DA78;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, __int64 *))(*(_QWORD *)v3 + 272LL))(
           v3,
           (unsigned int)dword_18044DA84,
           &v13);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA5C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v4);
    v5 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v13 + 240LL))(v13, v19, 840LL);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA5F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v5);
    v6 = 0;
    v14 = 0;
    v7 = 0;
    v15 = 0;
    v8 = 0;
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    while ( 1 )
    {
      v9 = v6++;
      v14 = v6;
      if ( !EnumDisplayDevicesW(0LL, v9, &DisplayDevice, 0) )
        break;
      if ( (DisplayDevice.StateFlags & 8) == 0 )
      {
        if ( CompareStringOrdinal(String1, -1, DisplayDevice.DeviceName, -1, 1) == 2
          && CompareStringOrdinal(v21, -1, DisplayDevice.DeviceString, -1, 1) == 2 )
        {
          v8 = v7;
          break;
        }
        v15 = ++v7;
      }
    }
    memset(v16, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v16,
            (size_t *)L"display.dll,ShowAdapterSettings %d",
            v8);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA74,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v10);
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = (LPCWSTR)L"open";
    pExecInfo.lpFile = (LPCWSTR)L"%windir%\\system32\\rundll32.exe";
    pExecInfo.lpParameters = (LPCWSTR)v16[0];
    pExecInfo.fMask = 768;
    pExecInfo.nShow = 1;
    pExecInfo.hwnd = a2;
    if ( !ShellExecuteExW(&pExecInfo) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xA7E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA80,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      v12);
  }
}
