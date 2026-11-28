/*
 * XREFs of ?GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x1800A7700
 * Callers:
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A780C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z @ 0x1800A6CF0 (-AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z.c)
 */

int __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSid(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        void **a2)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v6; // rcx
  signed int Error; // eax
  int v8; // ebx
  DWORD ReturnLength; // [rsp+30h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-80h] BYREF
  void *TokenInformation; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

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
    || (Error = ResultFromKnownLastError(), v8 = Error, Error >= 0) )
  {
    v8 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::AllocAndCopySid(v6, TokenInformation, a2);
    CloseHandle(TokenHandle);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x122,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)Error);
  }
  return v8;
}
