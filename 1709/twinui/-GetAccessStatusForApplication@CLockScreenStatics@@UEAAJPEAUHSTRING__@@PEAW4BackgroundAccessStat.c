/*
 * XREFs of ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802D0110
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802D0D50 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180482D50 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::GetAccessStatusForApplication(
        CLockScreenStatics *this,
        HSTRING praid,
        Windows::ApplicationModel::Background::BackgroundAccessStatus *pState)
{
  signed int CallingProcessPackageFamilyName; // ebx
  const wchar_t *StringRawBuffer; // rdi
  CLockScreenStatics *v6; // rcx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF
  wchar_t *pszPackageFamilyName; // [rsp+40h] [rbp+18h] BYREF

  *pState = BackgroundAccessStatus_Unspecified;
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
          CallingProcessPackageFamilyName = CLockScreenStatics::_GetAccessStatus(v6, pszAppId, pState);
          CoTaskMemFree(pszAppId);
        }
        CoTaskMemFree(pszPackageFamilyName);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
