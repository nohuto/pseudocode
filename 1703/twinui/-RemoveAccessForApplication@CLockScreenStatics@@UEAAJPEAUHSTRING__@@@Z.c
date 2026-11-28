/*
 * XREFs of ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x1802FC200
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802FC940 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1804B93B0 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RemoveAccessForApplication(CLockScreenStatics *this, HSTRING praid)
{
  signed int CallingProcessPackageFamilyName; // ebx
  const wchar_t *StringRawBuffer; // rdi
  CLockScreenStatics *v4; // rcx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF
  wchar_t *pszPackageFamilyName; // [rsp+40h] [rbp+18h] BYREF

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
          CallingProcessPackageFamilyName = CLockScreenStatics::_RemoveAccess(v4, pszAppId);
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
