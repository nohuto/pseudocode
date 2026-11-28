/*
 * XREFs of ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC9E0
 * Callers:
 *     ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC2A0 (-RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4BackgroundAccessStatus@B.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC330 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperati.c)
 * Callees:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802FA5D8 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802FC6CC (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802FC798 (-_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOperation@W4Backg.c)
 */

__int64 __fastcall CLockScreenStatics::_RequestAccessAsync(
        CLockScreenStatics *this,
        const wchar_t *pszAppId,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> **ppOperation)
{
  __int64 result; // rax
  CLockScreenStatics *v6; // rcx
  CLockScreenStatics *v7; // rcx
  HWND__ *hwnd; // [rsp+30h] [rbp+8h] BYREF

  hwnd = (HWND__ *)this;
  *ppOperation = 0LL;
  result = GetCallerWindow(&hwnd);
  if ( (int)result >= 0 )
  {
    result = CLockScreenStatics::_CheckLockScreenCapable(v6, pszAppId);
    if ( (int)result >= 0 )
      return CLockScreenStatics::_CreateAsyncOperation(v7, hwnd, pszAppId, ppOperation);
  }
  return result;
}
