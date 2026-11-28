/*
 * XREFs of ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802C4190
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800F1EF0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x1802C37C0 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
