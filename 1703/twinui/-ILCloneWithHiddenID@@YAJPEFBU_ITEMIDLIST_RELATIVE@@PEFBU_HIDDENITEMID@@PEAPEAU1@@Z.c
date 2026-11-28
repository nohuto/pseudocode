/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801C9A4C
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801C6AA0 (-CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801D5E2C (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x18026CC10 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const _ITEMIDLIST_RELATIVE *pidl,
        const _HIDDENITEMID *pidhid,
        _ITEMIDLIST_RELATIVE **ppidl)
{
  UINT v6; // r14d
  void *v7; // rcx
  int v8; // ebx
  _ITEMIDLIST *ID; // rsi
  _ITEMIDLIST *v10; // rax
  unsigned __int16 cb; // r15
  unsigned __int16 *v12; // r14
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // ax

  *ppidl = 0LL;
  if ( pidl && pidl->mkid.cb && (unsigned int)pidhid->id >> 16 == 0xBEEF )
  {
    v6 = ILGetSize(pidl);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + pidhid->cb + 2, (void **)ppidl);
    if ( v8 >= 0 )
    {
      memcpy_0(*ppidl, pidl, v6);
      ID = ILFindLastID(*ppidl);
      if ( ILFindFirstHiddenID(ID) )
        v10 = (_ITEMIDLIST *)((char *)&ID->mkid.cb + ID->mkid.cb - 2);
      else
        v10 = ID;
      cb = v10->mkid.cb;
      v12 = (unsigned __int16 *)((char *)*ppidl + v6 - 2);
      memmove(v12, pidhid, pidhid->cb);
      v13 = *v12 + 2;
      if ( v13 < *v12 || (*v12 = v13, v14 = v13 + ID->mkid.cb, v14 < ID->mkid.cb) )
      {
        v8 = -2147024362;
        CoTaskMemFree(*ppidl);
        *ppidl = 0LL;
      }
      else
      {
        ID->mkid.cb = v14;
        v8 = 0;
        *(unsigned __int16 *)((char *)v12 + *v12 - 2) = cb;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
