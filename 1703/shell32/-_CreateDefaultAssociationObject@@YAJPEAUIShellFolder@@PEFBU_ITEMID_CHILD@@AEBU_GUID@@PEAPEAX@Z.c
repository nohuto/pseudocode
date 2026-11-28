/*
 * XREFs of ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E56C0
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForClasses @ 0x180006930 (AssocCreateForClasses.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180098BB0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800A557C (SHGetUIObjectFromFullPIDL.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall _CreateDefaultAssociationObject(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        void **a4)
{
  int DataAndFlags; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-4D8h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+40h] [rbp-4C8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+290h] [rbp-278h] BYREF
  WCHAR v15[264]; // [rsp+2B0h] [rbp-258h] BYREF

  DataAndFlags = -2147467263;
  v9 = SHGetAttributesWithBindCtx(a1, a2, a3, 1744830464);
  if ( (v9 & 0x40000000) == 0
    || (DataAndFlags = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)a1,
                         (const struct _ITEMID_CHILD *)a2,
                         0x8000LL,
                         v15,
                         0x104u),
        DataAndFlags < 0)
    || (memset_0(&v13, 0, sizeof(v13)),
        v13.dwFileAttributes = (v9 >> 25) & 0x10,
        DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v15, &v13, v10, (LPITEMIDLIST *)&pv),
        DataAndFlags < 0)
    || (DataAndFlags = SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, 0LL, (__int64)a3, a4),
        CoTaskMemFree(pv),
        DataAndFlags < 0) )
  {
    if ( (v9 & 0x28000000) != 0 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, (const IID *const)a3, a4);
    }
  }
  return (unsigned int)DataAndFlags;
}
