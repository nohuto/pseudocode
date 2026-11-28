/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801A71BC
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801A4238 (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801B4774 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x180199600 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801ACCE4 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const _ITEMIDLIST_RELATIVE *pidl,
        const _HIDDENITEMID *pidhid,
        _ITEMIDLIST_RELATIVE **ppidl)
{
  UINT v6; // r14d
  void *v7; // rcx
  int v8; // edi
  _ITEMIDLIST *ID; // rsi
  _ITEMIDLIST *v10; // rax
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // r15
  unsigned __int16 v13; // dx
  unsigned __int16 cb; // [rsp+50h] [rbp+8h] BYREF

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
      v11 = (unsigned __int16 *)((char *)*ppidl + v6 - 2);
      v12 = v10->mkid.cb;
      memmove(v11, pidhid, pidhid->cb);
      v8 = UShortAdd(*v11, 2u, &cb);
      if ( v8 < 0 || (v13 = cb, *v11 = cb, v8 = UShortAdd(ID->mkid.cb, v13, &cb), v8 < 0) )
      {
        CoTaskMemFree(*ppidl);
        *ppidl = 0LL;
      }
      else
      {
        ID->mkid.cb = cb;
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
