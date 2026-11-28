/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18020B560
 * Callers:
 *     ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EFC60 (-get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18020851C (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     GetCurrentProcess_0 @ 0x18000E8CE (GetCurrentProcess_0.c)
 *     CloseHandle_0 @ 0x18000E8F0 (CloseHandle_0.c)
 *     GetCurrentThread_0 @ 0x18000E9F0 (GetCurrentThread_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18020B4B8 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentThread_0; // rax
  signed int Error; // ebx
  HANDLE CurrentProcess_0; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  *a1 = 0LL;
  CurrentThread_0 = GetCurrentThread_0();
  if ( !OpenThreadToken(CurrentThread_0, 8u, 1, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    if ( Error != -2147023888 )
      goto LABEL_5;
    CurrentProcess_0 = GetCurrentProcess_0();
    if ( !OpenProcessToken(CurrentProcess_0, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
LABEL_5:
      if ( Error < 0 )
        return (unsigned int)Error;
    }
  }
  ReturnLength = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = AllocAndCopySid(TokenInformation[0], a1);
  }
  CloseHandle_0(TokenHandle);
  return (unsigned int)Error;
}
