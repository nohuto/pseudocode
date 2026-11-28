/*
 * XREFs of ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180242DE0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     AssocCreateForClasses @ 0x1800E00E0 (AssocCreateForClasses.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall _CreateDefaultAssociationObject(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        void **a4)
{
  int DataAndFlags; // ebx
  DWORD v9; // ebx
  __int64 v10; // r8
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+40h] [rbp-C0h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+290h] [rbp+190h] BYREF
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v12 = 0;
  DataAndFlags = -2147467263;
  _GetAttributesFromFolderAndIDList(a1, a2, a3, 1744830464, &v12);
  if ( (v12 & 0x40000000) == 0
    || (DataAndFlags = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)a1,
                         (const struct _ITEMID_CHILD *)a2,
                         0x8000LL,
                         psz,
                         0x104u),
        DataAndFlags < 0)
    || (v9 = (v12 >> 25) & 0x10,
        memset_0(&v14, 0, sizeof(v14)),
        v14.dwFileAttributes = v9,
        DataAndFlags = SHSimpleIDListFromFindDataAndFlags(psz, &v14, v10, &pv),
        DataAndFlags < 0)
    || (DataAndFlags = SHGetUIObjectFromFullPIDL((const ITEMIDLIST *)pv, 0LL, (__int64)a3, a4),
        CoTaskMemFree(pv),
        DataAndFlags < 0) )
  {
    if ( (v12 & 0x28000000) != 0 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, (const IID *const)a3, a4);
    }
  }
  return (unsigned int)DataAndFlags;
}
