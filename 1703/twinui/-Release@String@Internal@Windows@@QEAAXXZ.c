/*
 * XREFs of ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18018729C
 * Callers:
 *     ?OnClose@?$AsyncOperation@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAXXZ @ 0x1801ACD10 (-OnClose@-$AsyncOperation@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperat.c)
 *     ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x180383820 (-OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x1803851D0 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x18039A5B0 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::Release(Windows::Internal::String *this)
{
  HSTRING__ *hstring; // rcx

  hstring = this->_hstring;
  if ( hstring )
  {
    WindowsDeleteString(hstring);
    this->_hstring = 0LL;
  }
}
