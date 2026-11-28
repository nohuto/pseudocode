/*
 * XREFs of ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC330
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC9E0 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1804B93B0 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RequestAccessForApplicationAsync(
        CLockScreenStatics *this,
        HSTRING praid,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> **ppAsyncInfo)
{
  signed int CallingProcessPackageFamilyName; // ebx
  const wchar_t *StringRawBuffer; // rdi
  CLockScreenStatics *v7; // rcx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF
  wchar_t *pszPackageFamilyName; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddInvoked_Start);
  *ppAsyncInfo = 0LL;
  CallingProcessPackageFamilyName = praid == 0LL ? 0x80070057 : 0;
  if ( praid )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(praid, 0LL);
    if ( StringRawBuffer )
    {
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&pszPackageFamilyName);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = GenerateAppUserModelId(pszPackageFamilyName, StringRawBuffer, &pszAppId);
        if ( CallingProcessPackageFamilyName >= 0 )
        {
          CallingProcessPackageFamilyName = CLockScreenStatics::_RequestAccessAsync(v7, pszAppId, ppAsyncInfo);
          CoTaskMemFree(pszAppId);
        }
        CoTaskMemFree(pszPackageFamilyName);
      }
    }
    else
    {
      CallingProcessPackageFamilyName = -2147024809;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddInvoked_Stop, CallingProcessPackageFamilyName);
  return (unsigned int)CallingProcessPackageFamilyName;
}
