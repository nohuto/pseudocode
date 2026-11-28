/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x18047C4B8
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18047B5B0 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x18024BCDC (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z.c)
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(const _ITEMIDLIST *pidl, IDLHID ppsz, wchar_t **a3)
{
  int v4; // ebx
  const _HIDDENITEMID *v5; // rax
  unsigned __int16 *p_wVersion; // rsi
  SIZE_T v7; // rbp
  void *v8; // rcx

  v4 = -2147467259;
  v5 = ILFindHiddenIDOn(pidl, ppsz, (int)a3);
  if ( v5 )
  {
    if ( v5[1].cb == 2 )
    {
      p_wVersion = &v5[1].wVersion;
      v7 = 2 * ualstrlenW(&v5[1].wVersion) + 2;
      v4 = CTCoAllocPolicy::Alloc(v8, 1, v7, (void **)a3);
      if ( v4 >= 0 )
        memcpy_0(*a3, p_wVersion, v7);
    }
  }
  return v4 >= 0;
}
