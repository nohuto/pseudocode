/*
 * XREFs of ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180097458
 * Callers:
 *     SHMapPIDLToSystemImageListIndex @ 0x180097410 (SHMapPIDLToSystemImageListIndex.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800A5770 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     SHGetIconIndexFromPIDL @ 0x1800A595C (SHGetIconIndexFromPIDL.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1800F76A0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180034400 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180097504 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800977A8 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetILIndexFromItem(struct IShellFolder *a1, const ITEMIDLIST *a2, int a3, int *a4)
{
  int IconW; // ebx
  struct IExtractIconW *v10[4]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+44h] [rbp-54h]
  struct IShellFolder *v12; // [rsp+50h] [rbp-48h]
  const ITEMIDLIST *v13; // [rsp+58h] [rbp-40h]

  *a4 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    memset_0(v10, 0, 0x40uLL);
    v12 = a1;
    v11 = a3 | 2;
    v13 = a2;
    IconW = GetExtractIconW(a1, a2, a3 | 2u, v10);
    if ( IconW >= 0 )
    {
      IconW = _GetILIndexGivenPXIcon((struct PXICONPARAMS *)v10, a4);
      ((void (__fastcall *)(struct IExtractIconW *))v10[0]->lpVtbl[1].GetIconLocation)(v10[0]);
    }
  }
  return (unsigned int)IconW;
}
