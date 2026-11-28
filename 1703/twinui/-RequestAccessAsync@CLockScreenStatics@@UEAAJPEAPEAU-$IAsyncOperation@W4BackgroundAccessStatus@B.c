/*
 * XREFs of ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC9E0 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 */

__int64 __fastcall CLockScreenStatics::RequestAccessAsync(
        CLockScreenStatics *this,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> **ppAsyncInfo)
{
  CLockScreenStatics *v3; // rcx
  signed int CallingProcessAppId; // ebx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddInvoked_Start);
  *ppAsyncInfo = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszAppId);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RequestAccessAsync(v3, pszAppId, ppAsyncInfo);
    CoTaskMemFree(pszAppId);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddInvoked_Stop, CallingProcessAppId);
  return (unsigned int)CallingProcessAppId;
}
