/*
 * XREFs of SHGetNavigateTarget @ 0x180510D34
 * Callers:
 *     SHNavigateToFavorite @ 0x180510EBC (SHNavigateToFavorite.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180546F20 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 */

__int64 __fastcall SHGetNavigateTarget(
        IUnknown *a1,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  int v6; // esi
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  const ITEMIDLIST *v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF
  int v11; // [rsp+7Ch] [rbp+24h]

  v11 = HIDWORD(a4);
  v9 = a2;
  *a3 = 0LL;
  v10 = 1744896000;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, const ITEMIDLIST **, int *))a1->lpVtbl[3].QueryInterface)(
         a1,
         1LL,
         &v9,
         &v10);
  if ( v6 >= 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))a1->lpVtbl[3].AddRef)(
           a1,
           0LL,
           1LL,
           &v9,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v8) < 0 )
    {
      return (unsigned int)SHFullIDListFromFolderAndRelativeItem(a1, v9, a3);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v8 + 32LL))(v8, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
