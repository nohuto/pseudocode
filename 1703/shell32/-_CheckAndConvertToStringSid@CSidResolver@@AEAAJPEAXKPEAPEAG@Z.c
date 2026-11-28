/*
 * XREFs of ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802639D0
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180046E40 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x180263310 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CSidResolver::_CheckAndConvertToStringSid(
        CSidResolver *this,
        void *a2,
        __int64 a3,
        unsigned __int16 **a4)
{
  HRESULT Error; // ebx
  LPWSTR StringSid; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  if ( a4 )
  {
    *a4 = 0LL;
    if ( ConvertSidToStringSidW(a2, &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = SHStrDupW(StringSid, a4);
      LocalFree(StringSid);
    }
  }
  return (unsigned int)Error;
}
