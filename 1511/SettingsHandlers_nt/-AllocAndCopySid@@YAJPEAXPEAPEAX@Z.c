/*
 * XREFs of ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18020B4B8
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18020B560 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18000E944 (LocalFree_0.c)
 *     LocalAlloc_0 @ 0x18000EA14 (LocalAlloc_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall AllocAndCopySid(PSID pSourceSid, void **a2)
{
  signed int Error; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v6; // rax
  void *v7; // rdi

  *a2 = 0LL;
  Error = -2147024809;
  if ( IsValidSid(pSourceSid) )
  {
    LengthSid = GetLengthSid(pSourceSid);
    Error = -2147024882;
    v6 = LocalAlloc_0(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, pSourceSid) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree_0(v7);
          return (unsigned int)Error;
        }
      }
      *a2 = v7;
    }
  }
  return (unsigned int)Error;
}
