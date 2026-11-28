/*
 * XREFs of ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016DA84
 * Callers:
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18025817C (-_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x18005BC50 (ILCloneFirst.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180176CC8 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x18027CC64 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 */

__int64 __fastcall CFSFolder::_CopyHiddenData(__int64 a1, const struct _ITEMIDLIST_RELATIVE *a2, char a3, LPVOID *a4)
{
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _ITEMIDLIST_RELATIVE *v8; // r14
  unsigned int v9; // ebx
  const struct _HIDDENITEMID *v10; // rbp
  LPITEMIDLIST v12; // rax
  const struct _HIDDENITEMID *v13; // rsi
  USHORT cb; // ax
  struct _ITEMIDLIST_RELATIVE *v15; // rcx

  HiddenID = ILFindFirstHiddenID(a2);
  v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
  v9 = 0;
  while ( 1 )
  {
    v10 = HiddenID;
    if ( !HiddenID )
      break;
    if ( !*a4 )
      return (unsigned int)-2147024882;
    if ( !ILFindHiddenIDOn((const ITEMIDLIST *)*a4, *((_DWORD *)HiddenID + 1), 1)
      && (*((_DWORD *)v10 + 1) != -1091633149 || (a3 & 2) != 0) )
    {
      v12 = ILCloneFirst((LPCITEMIDLIST)v10);
      v13 = (const struct _HIDDENITEMID *)v12;
      if ( v12 && (cb = v12->mkid.cb, cb >= 8u) )
      {
        v15 = (struct _ITEMIDLIST_RELATIVE *)*a4;
        *(_WORD *)v13 = cb - 2;
        *a4 = ILAppendHiddenID(v15, v13);
        CoTaskMemFree(v13);
      }
      else
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
    }
    HiddenID = ILNextHidden(v10, v8);
  }
  if ( *a4 )
    return v9;
  return (unsigned int)-2147024882;
}
