/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x1802F73D8
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x1802F6FA0 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802F7310 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDListAbs(
        CMergedFolder *this,
        LPCITEMIDLIST pidl,
        int a3,
        ITEMIDLIST **a4)
{
  __int64 result; // rax
  const struct _ITEMID_CHILD *ID; // rax
  struct _ITEMIDLIST_RELATIVE *v10; // [rsp+20h] [rbp-28h] BYREF

  result = SHILCloneParent(pidl, a4);
  if ( (int)result >= 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
    result = CMergedFolder::_WrapRemoveIDList(this, ID, a3, &v10);
    if ( (int)result >= 0 )
      return _ILCombineAndFree(*a4, (ITEMIDLIST *)v10, a4);
  }
  return result;
}
