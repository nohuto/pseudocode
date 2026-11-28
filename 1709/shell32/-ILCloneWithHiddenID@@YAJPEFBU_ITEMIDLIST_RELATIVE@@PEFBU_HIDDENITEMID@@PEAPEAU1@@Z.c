/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801BBC64
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1801120E0 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BBC0C (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18034E120 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002CE6C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILFindLastID @ 0x1800A6D80 (ILFindLastID.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801BC938 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const struct _ITEMIDLIST_RELATIVE *a1,
        const struct _HIDDENITEMID *Src,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  unsigned int v6; // r14d
  void *v7; // rcx
  int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // r15
  unsigned __int16 v13; // dx
  unsigned __int16 v15; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 && *(_WORD *)a1 && HIWORD(*((_DWORD *)Src + 1)) == 0xBEEF )
  {
    v6 = ILGetSizeAndDepth(a1, 0LL);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + *(unsigned __int16 *)Src + 2, (void **)a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, a1, v6);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      if ( ILFindFirstHiddenID(ID) )
        v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID - 2);
      else
        v10 = ID;
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      v12 = *(_WORD *)v10;
      memmove(v11, Src, *(unsigned __int16 *)Src);
      v8 = UShortAdd(*v11, 2u, &v15);
      if ( v8 < 0 || (v13 = v15, *v11 = v15, v8 = UShortAdd(*(_WORD *)ID, v13, &v15), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v15;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = v12;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
