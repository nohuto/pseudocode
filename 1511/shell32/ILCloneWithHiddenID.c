/*
 * XREFs of ILCloneWithHiddenID @ 0x1804F9B44
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803853DC (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ILAppendHiddenID @ 0x1804F9A34 (ILAppendHiddenID.c)
 * Callees:
 *     ILFindFirstHiddenID @ 0x1800965E4 (ILFindFirstHiddenID.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18023C3F0 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(_WORD *Src, unsigned __int16 *a2, void **a3)
{
  unsigned int v6; // r14d
  void *v7; // rcx
  int v8; // ebx
  LPITEMIDLIST ID; // rdi
  unsigned __int16 cb; // r15
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // dx
  unsigned __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( Src && *Src && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = ILGetSizeAndDepth(Src, 0LL);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + *a2 + 2, a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, Src, v6);
      ID = ILFindLastID((LPCITEMIDLIST)*a3);
      if ( ILFindFirstHiddenID(&ID->mkid.cb) )
        cb = *(_WORD *)((char *)ID + ID->mkid.cb - 2);
      else
        cb = ID->mkid.cb;
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove(v11, a2, *a2);
      v8 = UShortAdd(*v11, 2, &v14);
      if ( v8 < 0 || (v12 = v14, *v11 = v14, v8 = UShortAdd(ID->mkid.cb, v12, &v14), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        ID->mkid.cb = v14;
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
