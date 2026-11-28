/*
 * XREFs of ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180447C1C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180448CCC (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180449334 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B3F4 (-_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B564 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x18044B67C (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall DisplayNameOfFolder(IUnknown *a1, unsigned int a2, unsigned __int16 *a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetNameAndFlagsW(ppidl, a2, a3, 260, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
