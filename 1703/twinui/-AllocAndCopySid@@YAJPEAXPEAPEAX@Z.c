/*
 * XREFs of ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x180038D68
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180038C80 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall AllocAndCopySid(void *src, void **dest)
{
  int Error; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v6; // rax
  void *v7; // rdi

  *dest = 0LL;
  Error = -2147024809;
  if ( IsValidSid(src) )
  {
    LengthSid = GetLengthSid(src);
    Error = -2147024882;
    v6 = LocalAlloc(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, src) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(v7);
          return (unsigned int)Error;
        }
      }
      *dest = v7;
    }
  }
  return (unsigned int)Error;
}
