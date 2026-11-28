/*
 * XREFs of ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C3D60
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x18002B2F0 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     SHGetIconIndexFromPIDL @ 0x18002B4F0 (SHGetIconIndexFromPIDL.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800897C0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1801434EC (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800C21AC (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800FF09C (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetILIndexFromItem(struct IShellFolder *a1, const ITEMIDLIST *a2, int a3, int *a4)
{
  int CachedImageIndexW; // eax
  int IconW; // ebx
  struct IExtractIconW *v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh]
  struct IShellFolder *v13; // [rsp+50h] [rbp-B0h]
  const ITEMIDLIST *v14; // [rsp+58h] [rbp-A8h]
  struct _SHSTOCKICONINFO v15; // [rsp+60h] [rbp-A0h] BYREF

  v15.cbSize = 0;
  memset_0(&v15.hIcon, 0, 0x218uLL);
  if ( (int)GetShellIconLocation(0, &v15) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW(v15.szPath, v15.iIcon, 0);
  *a4 = CachedImageIndexW;
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    memset_0(v11, 0, 0x40uLL);
    v13 = a1;
    v12 = a3 | 2;
    v14 = a2;
    IconW = GetExtractIconW(a1, a2, a3 | 2u, v11);
    if ( IconW >= 0 )
    {
      IconW = _GetILIndexGivenPXIcon((struct PXICONPARAMS *)v11, a4);
      ((void (__fastcall *)(struct IExtractIconW *))v11[0]->lpVtbl[1].GetIconLocation)(v11[0]);
    }
  }
  return (unsigned int)IconW;
}
