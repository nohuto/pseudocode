/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801D3340
 * Callers:
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CA910 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801CAA60 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801CB190 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801CB290 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801CB3E0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(
        Windows::System::ILauncherOptions *pOptions,
        bool fFileLaunch)
{
  int v4; // edi
  BOOL IsStringEmpty; // ebx
  Windows::Internal::String strPreferredApplication; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h]
  Windows::Internal::String strContentType; // [rsp+70h] [rbp+40h] BYREF
  Windows::Internal::String strApplicationDisplayName; // [rsp+78h] [rbp+48h] BYREF

  v8 = -2LL;
  v4 = CBrokeredLauncher::_ValidatePointerAndSetError(pOptions);
  if ( v4 >= 0 )
  {
    strPreferredApplication._hstring = 0LL;
    v4 = pOptions->get_PreferredApplicationPackageFamilyName(pOptions, (HSTRING__ **)&strPreferredApplication);
    if ( v4 >= 0 )
    {
      strApplicationDisplayName._hstring = 0LL;
      v4 = pOptions->get_PreferredApplicationDisplayName(pOptions, (HSTRING__ **)&strApplicationDisplayName);
      if ( v4 >= 0 )
      {
        strContentType._hstring = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strContentType);
        v4 = pOptions->get_FallbackUri(pOptions, (Windows::Foundation::IUriRuntimeClass **)&strContentType);
        if ( v4 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(strPreferredApplication._hstring);
          if ( IsStringEmpty != WindowsIsStringEmpty(strApplicationDisplayName._hstring) )
          {
            v4 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF6u);
          }
          if ( strContentType._hstring
            && (!WindowsIsStringEmpty(strPreferredApplication._hstring)
             || !WindowsIsStringEmpty(strApplicationDisplayName._hstring)) )
          {
            v4 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF7u);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strContentType);
      }
      if ( strApplicationDisplayName._hstring )
        WindowsDeleteString(strApplicationDisplayName._hstring);
    }
    if ( strPreferredApplication._hstring )
      WindowsDeleteString(strPreferredApplication._hstring);
    if ( v4 >= 0 && fFileLaunch )
    {
      strContentType._hstring = 0LL;
      v4 = pOptions->get_ContentType(pOptions, (HSTRING__ **)&strContentType);
      if ( v4 >= 0 && !WindowsIsStringEmpty(strContentType._hstring) )
      {
        v4 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF8u);
      }
      if ( strContentType._hstring )
        WindowsDeleteString(strContentType._hstring);
    }
  }
  return (unsigned int)v4;
}
