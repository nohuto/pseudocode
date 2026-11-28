/*
 * XREFs of ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1804093F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180409AF4 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180585844 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RequestAccessForApplicationAsync(__int64 a1, HSTRING a2, _QWORD *a3)
{
  unsigned __int16 **v5; // rdx
  const unsigned __int16 *StringRawBuffer; // rsi
  int CallingProcessPackageFamilyName; // ebx
  __int64 v8; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddInvoked_Start);
  *a3 = 0LL;
  if ( a2 && (StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v11, v5);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      CallingProcessPackageFamilyName = GenerateAppUserModelId(v11, StringRawBuffer, (unsigned __int16 **)&pv);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_RequestAccessAsync(v8, pv, a3);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v11);
    }
  }
  else
  {
    CallingProcessPackageFamilyName = -2147024809;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddInvoked_Stop, CallingProcessPackageFamilyName);
  return (unsigned int)CallingProcessPackageFamilyName;
}
