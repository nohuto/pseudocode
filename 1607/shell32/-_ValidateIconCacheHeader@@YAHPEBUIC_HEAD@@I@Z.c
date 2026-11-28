/*
 * XREFs of ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x18002A7E8
 * Callers:
 *     IconCacheRestore @ 0x18002A688 (IconCacheRestore.c)
 * Callees:
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

_BOOL8 __fastcall _ValidateIconCacheHeader(const struct IC_HEAD *a1, int a2)
{
  __int64 v3; // rax
  _BOOL8 result; // rax

  result = 0;
  if ( *(_DWORD *)a1 == 64
    && *((_DWORD *)a1 + 2) == 1286
    && *((_DWORD *)a1 + 1) == 879651159
    && *((_DWORD *)a1 + 3) == 10586
    && *((_DWORD *)a1 + 5) == a2
    && *((_DWORD *)a1 + 4) == (unsigned int)SHGetCurColorRes() )
  {
    v3 = Global_WindowsStorage_Untyped_rgshil();
    if ( !memcmp_0((char *)a1 + 24, (const void *)(v3 + 40), 0x28uLL) )
      return 1;
  }
  return result;
}
