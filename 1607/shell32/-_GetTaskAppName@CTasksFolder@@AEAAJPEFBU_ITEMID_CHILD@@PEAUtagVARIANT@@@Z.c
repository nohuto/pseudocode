/*
 * XREFs of ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x1803ABA3C
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18024D8E0 (-GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x1803AA050 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803AB3FC (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CTasksFolder::_GetTaskAppName(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *a2,
        struct tagVARIANT *a3)
{
  int DataFromIDList; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-238h] BYREF

  DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList((__int64)a2, (__int64)pv);
  if ( DataFromIDList >= 0 )
  {
    DataFromIDList = CTasksFolder::_GetAppPidl(
                       (CTasksFolder *)this,
                       (const struct _GUID *)pv[0] + 1,
                       (struct _ITEMIDLIST_RELATIVE **)pv);
    if ( DataFromIDList >= 0 )
    {
      DataFromIDList = DisplayNameOfW(this[12], (const struct _ITEMID_CHILD *)pv[0], 0LL, v8, 0x104u);
      CoTaskMemFree(pv[0]);
      if ( DataFromIDList >= 0 )
        return (unsigned int)InitVariantFromString(v8, a3);
    }
  }
  return (unsigned int)DataFromIDList;
}
