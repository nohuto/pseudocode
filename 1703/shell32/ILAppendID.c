/*
 * XREFs of ILAppendID @ 0x180233CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILCreate @ 0x180056768 (ILCreate.c)
 *     ILResize @ 0x1802340CC (ILResize.c)
 */

LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // r11
  const struct _ITEMIDLIST_RELATIVE *v6; // rsi
  const struct _ITEMIDLIST_RELATIVE *v7; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebp
  size_t v11; // r14
  LPVOID v12; // r11
  ITEMIDLIST *v13; // rax
  ITEMIDLIST *v14; // rbx
  ITEMIDLIST *v15; // rcx

  v5 = (const struct _ITEMIDLIST_RELATIVE *)pidl;
  v6 = 0LL;
  if ( !pidl )
  {
    v7 = (const struct _ITEMIDLIST_RELATIVE *)ILCreate(0x100uLL);
    v5 = v7;
    if ( !v7 )
      return 0LL;
    v6 = v7;
  }
  v9 = ILGetSizeAndDepth(v5, 0LL);
  v10 = v9 + pmkid->cb;
  v11 = v9;
  v13 = (ITEMIDLIST *)ILResize(v12);
  v14 = v13;
  if ( !v13 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  if ( fAppend )
  {
    v15 = (ITEMIDLIST *)((char *)v13 + (unsigned int)(v11 - 2));
  }
  else
  {
    memmove((char *)v13 + pmkid->cb, v13, v11);
    v15 = v14;
  }
  memmove(v15, pmkid, pmkid->cb);
  *(_WORD *)((char *)v14 + v10 - 2) = 0;
  return v14;
}
