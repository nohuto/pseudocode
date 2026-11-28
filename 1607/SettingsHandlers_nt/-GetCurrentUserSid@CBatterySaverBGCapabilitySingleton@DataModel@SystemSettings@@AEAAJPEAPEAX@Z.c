/*
 * XREFs of ?GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x18008B7A4
 * Callers:
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18008B88C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z @ 0x18008A328 (-AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z.c)
 */

int __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSid(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        void **a2)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v6; // rcx
  int v7; // ebx
  DWORD ReturnLength; // [rsp+30h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-80h] BYREF
  void *TokenInformation; // [rsp+40h] [rbp-78h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    result = ResultFromKnownLastError();
    if ( result != -2147023888 )
      goto LABEL_5;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      result = ResultFromKnownLastError();
LABEL_5:
      if ( result < 0 )
        return result;
    }
  }
  ReturnLength = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, &TokenInformation, 0x58u, &ReturnLength)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v7 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::AllocAndCopySid(v6, TokenInformation, a2);
    CloseHandle(TokenHandle);
    return v7;
  }
  return result;
}
