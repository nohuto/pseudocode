/*
 * XREFs of sub_1805493A8 @ 0x1805493A8
 * Callers:
 *     sub_180205D08 @ 0x180205D08 (sub_180205D08.c)
 *     sub_18020C284 @ 0x18020C284 (sub_18020C284.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180549814 @ 0x180549814 (sub_180549814.c)
 */

__int64 __fastcall sub_1805493A8(const ITEMIDLIST *Src, unsigned __int16 *a2, void **a3)
{
  UINT v6; // r14d
  __int64 v7; // rcx
  int v8; // ebx
  LPITEMIDLIST ID; // rsi
  USHORT cb; // r15
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // cx
  USHORT v13; // ax

  *a3 = 0LL;
  if ( Src && Src->mkid.cb && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = ILGetSize(Src);
    v8 = sub_18004A584(v7, 1, v6 + *a2 + 2, a3);
    if ( v8 >= 0 )
    {
      memcpy(*a3, Src, v6);
      ID = ILFindLastID((LPCITEMIDLIST)*a3);
      if ( sub_180549814(ID) )
        cb = *(_WORD *)((char *)ID + ID->mkid.cb - 2);
      else
        cb = ID->mkid.cb;
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove(v11, a2, *a2);
      v12 = *v11 + 2;
      if ( v12 < *v11 || (*v11 = v12, v13 = v12 + ID->mkid.cb, v13 < ID->mkid.cb) )
      {
        v8 = -2147024362;
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        ID->mkid.cb = v13;
        v8 = 0;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = cb;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
