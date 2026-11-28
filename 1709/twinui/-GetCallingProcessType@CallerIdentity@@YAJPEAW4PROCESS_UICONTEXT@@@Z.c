/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180490FA8
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801A8608 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801AA82C (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180395340 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x1803A4240 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(PROCESS_UICONTEXT *pProcessUIContext)
{
  int CallingProcessHandle; // ebx
  HANDLE CurrentProcess; // rax
  void *hProcess; // [rsp+38h] [rbp+10h] BYREF
  PROCESS_UICONTEXT_INFORMATION uicontextInfo; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &hProcess);
  if ( CallingProcessHandle == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hProcess = CurrentProcess;
    CallingProcessHandle = 0;
  }
  else
  {
    CurrentProcess = hProcess;
  }
  if ( CallingProcessHandle >= 0 )
  {
    if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &uicontextInfo) )
    {
      CallingProcessHandle = 0;
      *pProcessUIContext = uicontextInfo.processUIContext;
    }
    else
    {
      CallingProcessHandle = -2147024890;
    }
    CloseHandle(hProcess);
  }
  return (unsigned int)CallingProcessHandle;
}
