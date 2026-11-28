/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180038C80
 * Callers:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180038B84 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18022BD48 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x180038D68 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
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
