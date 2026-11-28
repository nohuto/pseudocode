/*
 * XREFs of ?CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z @ 0x18058323C
 * Callers:
 *     ?_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180073088 (-_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCalculateFileChecksum@@UEAAKXZ @ 0x180583530 (-Release@CCalculateFileChecksum@@UEAAKXZ.c)
 */

__int64 __fastcall CCalculateFileChecksum_CreateInstance(struct ICalculateFileChecksum **ppv)
{
  _QWORD *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  *ppv = 0LL;
  v2 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &CCalculateFileChecksum::`vftable';
    *((_DWORD *)v2 + 2) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(
           v3,
           &`CCalculateFileChecksum::QueryInterface'::`2'::qit,
           &GUID_e08ad836_dd84_4ec4_ab24_0d6bd68b2cfc,
           (void **)ppv);
    CCalculateFileChecksum::Release((CCalculateFileChecksum *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
