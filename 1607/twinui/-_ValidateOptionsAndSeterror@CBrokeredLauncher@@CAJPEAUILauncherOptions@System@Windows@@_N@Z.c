/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1802D9BCC
 * Callers:
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D1E80 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1802D1EE0 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1802D23D0 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1802D2430 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1802D9DA0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(
        struct Windows::System::ILauncherOptions *a1,
        char a2)
{
  int v4; // edi
  BOOL IsStringEmpty; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-10h] BYREF
  HSTRING v8; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v9; // [rsp+78h] [rbp+48h] BYREF

  string[1] = (HSTRING)-2LL;
  v4 = CBrokeredLauncher::_ValidatePointerAndSetError(a1);
  if ( v4 >= 0 )
  {
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 88LL))(
           a1,
           string);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 104LL))(
             a1,
             &v9);
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 120LL))(
               a1,
               &v8);
        if ( v4 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(string[0]);
          if ( IsStringEmpty != WindowsIsStringEmpty(v9) )
          {
            v4 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF6u);
          }
          if ( v8 && (!WindowsIsStringEmpty(string[0]) || !WindowsIsStringEmpty(v9)) )
          {
            v4 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF7u);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      }
      Windows::Internal::String::~String(&v9);
    }
    Windows::Internal::String::~String(string);
    if ( v4 >= 0 && a2 )
    {
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 136LL))(
             a1,
             &v8);
      if ( v4 >= 0 && !WindowsIsStringEmpty(v8) )
      {
        v4 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF8u);
      }
      Windows::Internal::String::~String(&v8);
    }
  }
  return (unsigned int)v4;
}
