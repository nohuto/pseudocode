/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18007E488
 * Callers:
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1800287B0 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800AE324 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18007E570 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentUserSid(void **sid)
{
  HANDLE CurrentThread; // rax
  int Error; // ebx
  HANDLE CurrentProcess; // rax
  unsigned int cbBuffer; // [rsp+30h] [rbp-88h] BYREF
  void *hToken; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int8 buffer[88]; // [rsp+40h] [rbp-78h] BYREF

  *sid = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &hToken) )
    goto LABEL_4;
  Error = ResultFromKnownLastError();
  if ( Error != -2147023888 )
  {
LABEL_9:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_4;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &hToken) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_9;
  }
LABEL_4:
  cbBuffer = 88;
  if ( GetTokenInformation(hToken, TokenUser, buffer, 0x58u, &cbBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = AllocAndCopySid(*(void **)buffer, sid);
  }
  CloseHandle(hToken);
  return (unsigned int)Error;
}
