/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x1802F6A3C
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x1802F6614 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B8E44 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801C70C0 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802F697C (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDListAbs(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  __int64 result; // rax
  const struct _ITEMID_CHILD *ID; // rax
  struct _ITEMIDLIST_RELATIVE *v10; // [rsp+20h] [rbp-28h] BYREF

  result = SHILCloneParent(a2, a4);
  if ( (int)result >= 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
    result = CMergedFolder::_WrapRemoveIDList(this, ID, a3, &v10);
    if ( (int)result >= 0 )
      return _ILCombineAndFree((ITEMIDLIST *)*a4, (ITEMIDLIST *)v10, a4);
  }
  return result;
}
