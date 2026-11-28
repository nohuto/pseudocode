/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x18057BDA0
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x1802BD45C (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, __int64 a2, void **a3)
{
  const struct _HIDDENITEMID *v4; // rax
  const void *v5; // rsi
  unsigned int v6; // ebx
  size_t v7; // rbp
  void *v8; // rcx

  v4 = ILFindHiddenIDOn(a1, -1091633112);
  if ( v4
    && *((_WORD *)v4 + 4) == 2
    && (v5 = (char *)v4 + 10,
        v6 = 1,
        v7 = 2 * ualstrlenW((char *)v4 + 10) + 2,
        (int)CTCoAllocPolicy::Alloc(v8, 1, v7, a3) >= 0) )
  {
    memcpy_0(*a3, v5, v7);
  }
  else
  {
    return 0;
  }
  return v6;
}
