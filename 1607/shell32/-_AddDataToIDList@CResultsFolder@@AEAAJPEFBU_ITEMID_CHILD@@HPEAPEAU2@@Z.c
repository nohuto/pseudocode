/*
 * XREFs of ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803E1958
 * Callers:
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x1803DF310 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1803E13A0 (-RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1803E1710 (-SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x1803E1890 (-UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802635BC (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18027CCC4 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E0050 (-GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::_AddDataToIDList(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rbp
  const struct _HIDDENITEMID *v8; // rax
  int Folder; // esi
  ITEMIDLIST *v10; // rdi
  int v11; // eax
  void *v12; // rcx
  _WORD *v13; // rbx
  void *v14; // rdx
  int v16; // [rsp+20h] [rbp-48h]
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = (const struct _ITEMIDLIST_RELATIVE *)a2;
  v8 = ILFindHiddenIDOn(a2, -1091633138, 1);
  if ( !v8 || *((_DWORD *)v8 + 1) != a3 )
  {
    v10 = 0LL;
    pv = 0LL;
    if ( v8 )
    {
      v11 = SHILCloneFirst(v4, (struct _ITEMID_CHILD **)&pv);
      v10 = (ITEMIDLIST *)pv;
      Folder = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        CoTaskMemFree(v10);
        return (unsigned int)Folder;
      }
      if ( (unsigned int)ILRemoveHiddenID((const ITEMIDLIST *)pv, -1091633138) )
        ILExpungeRemovedHiddenIDs(v10);
      v4 = (const struct _ITEMIDLIST_RELATIVE *)v10;
    }
    Folder = CResultsFolder::GetFolder((CResultsFolder *)((char *)this + 64), a3, (struct _ITEMIDLIST_ABSOLUTE **)&Src);
    if ( Folder >= 0 )
    {
      v16 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Src, 0LL);
      LODWORD(pv) = v16 + 10;
      Folder = CTLocalAllocPolicy::Alloc(v12, 64, v16 + 10, &hMem);
      if ( Folder >= 0 )
      {
        v13 = hMem;
        *(_WORD *)hMem = (_WORD)pv;
        v13[1] = ++*((_DWORD *)this + 47);
        v14 = Src;
        *((_DWORD *)v13 + 1) = -1091633138;
        v13[4] = a3;
        memcpy_0(v13 + 5, v14, v16);
        Folder = ILCloneWithHiddenID(v4, (const struct _HIDDENITEMID *)v13, a4);
        LocalFree(v13);
      }
      CoTaskMemFree(Src);
    }
    goto LABEL_13;
  }
  return (unsigned int)SHILCloneFirst(v4, a4);
}
