/*
 * XREFs of ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z @ 0x1802ECBC4
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1802EBC30 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802EC450 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLocalCopyHelper::_UpdateLocalCopyIfNeeded(CLocalCopyHelper *this, char a2)
{
  signed int Error; // ebx
  const WCHAR *v4; // rdi
  DWORD FileAttributesW; // eax

  Error = 0;
  if ( !*((_BYTE *)this + 98) )
  {
    v4 = (const WCHAR *)((char *)this + 100);
    if ( CommitUrlCacheEntryW(
           *((LPCWSTR *)this + 6),
           (LPCWSTR)this + 50,
           0LL,
           *(FILETIME *)((char *)this + 72),
           4u,
           0LL,
           0,
           0LL,
           0LL)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( a2 )
      {
        FileAttributesW = GetFileAttributesW(v4);
        if ( FileAttributesW != -1 && (FileAttributesW & 1) == 0 )
          SetFileAttributesW(v4, FileAttributesW | 1);
      }
    }
  }
  return (unsigned int)Error;
}
