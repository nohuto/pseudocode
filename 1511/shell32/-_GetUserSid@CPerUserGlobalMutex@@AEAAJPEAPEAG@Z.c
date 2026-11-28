/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x1803F26F4
 * Callers:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1803F120C (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **a2)
{
  HANDLE CurrentThread; // rax
  int Error; // ebx
  HANDLE CurrentProcess; // rax
  void *v6; // rcx
  PSID *v7; // rdi
  LPVOID TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD TokenInformationLength; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    if ( Error != -2147023888 )
      goto LABEL_5;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
LABEL_5:
      if ( Error < 0 )
        return (unsigned int)Error;
    }
  }
  if ( GetTokenInformation(TokenHandle, TokenOwner, 0LL, 0, &TokenInformationLength) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      Error = CTLocalAllocPolicy::Alloc(v6, 64, TokenInformationLength, &TokenInformation);
      if ( Error >= 0 )
      {
        v7 = (PSID *)TokenInformation;
        if ( GetTokenInformation(
               TokenHandle,
               TokenOwner,
               TokenInformation,
               TokenInformationLength,
               &TokenInformationLength)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( ConvertSidToStringSidW(*v7, a2) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        LocalFree(v7);
      }
    }
  }
  CloseHandle(TokenHandle);
  return (unsigned int)Error;
}
