/*
 * XREFs of ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424798
 * Callers:
 *     ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18021B4D8 (-_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 *     ILFindFirstHiddenID @ 0x1800965E4 (ILFindFirstHiddenID.c)
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ILNextHidden @ 0x1800DBA60 (ILNextHidden.c)
 *     ILAppendHiddenID @ 0x1804F9A34 (ILAppendHiddenID.c)
 */

__int64 __fastcall CFSFolder::_CopyHiddenData(__int64 a1, unsigned __int16 *a2, char a3, LPVOID *a4)
{
  unsigned __int16 *HiddenID; // rax
  unsigned __int64 v8; // r14
  unsigned int v9; // ebx
  LPITEMIDLIST v10; // rax
  _WORD *p_cb; // rsi
  USHORT cb; // ax
  void *v13; // rcx
  unsigned __int16 *v14; // rbp

  HiddenID = ILFindFirstHiddenID(a2);
  v8 = (unsigned __int64)a2 + *a2;
  v9 = 0;
  while ( 1 )
  {
    v14 = HiddenID;
    if ( !HiddenID )
      break;
    if ( !*a4 )
      return (unsigned int)-2147024882;
    if ( !ILFindHiddenIDOn((const ITEMIDLIST *)*a4, *((_DWORD *)HiddenID + 1), 1)
      && (*((_DWORD *)v14 + 1) != -1091633149 || (a3 & 2) != 0) )
    {
      v10 = ILCloneFirst((LPCITEMIDLIST)v14);
      p_cb = &v10->mkid.cb;
      if ( v10 && (cb = v10->mkid.cb, cb >= 8u) )
      {
        v13 = *a4;
        *p_cb = cb - 2;
        *a4 = (LPVOID)ILAppendHiddenID(v13);
        CoTaskMemFree(p_cb);
      }
      else
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
    }
    HiddenID = ILNextHidden(v14, v8);
  }
  if ( *a4 )
    return v9;
  return (unsigned int)-2147024882;
}
