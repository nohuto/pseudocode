/*
 * XREFs of ILAppendID @ 0x18027FC20
 * Callers:
 *     <none>
 * Callees:
 *     ILCreate @ 0x1800CF1DC (ILCreate.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     ILResize @ 0x18027FF7C (ILResize.c)
 */

LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  LPITEMIDLIST v5; // rbx
  ITEMIDLIST *v6; // rsi
  ITEMIDLIST *v7; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebp
  size_t v11; // r14
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbx
  ITEMIDLIST *v14; // rcx

  v5 = pidl;
  v6 = 0LL;
  if ( !pidl )
  {
    v7 = (ITEMIDLIST *)ILCreate(0x100uLL);
    v5 = v7;
    if ( !v7 )
      return 0LL;
    v6 = v7;
  }
  v9 = ILGetSizeAndDepth(v5, 0LL);
  v10 = v9 + pmkid->cb;
  v11 = v9;
  v12 = (ITEMIDLIST *)ILResize(v5);
  v13 = v12;
  if ( !v12 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  if ( fAppend )
  {
    v14 = (ITEMIDLIST *)((char *)v12 + (unsigned int)(v11 - 2));
  }
  else
  {
    memmove((char *)v12 + pmkid->cb, v12, v11);
    v14 = v13;
  }
  memmove(v14, pmkid, pmkid->cb);
  *(_WORD *)((char *)v13 + v10 - 2) = 0;
  return v13;
}
