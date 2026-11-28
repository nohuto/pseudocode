/*
 * XREFs of ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x180273EEC
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x1803BE39C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027401C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPL_AddTaskToRecentDocs(const ITEMIDLIST *a1)
{
  LPVOID pv; // [rsp+30h] [rbp-288h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v4[80]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  if ( (int)SHStringFromGUIDW(&CLSID_ControlPanelTasks, v4, 39LL) >= 0
    && (int)StringCchPrintfW(pszName, 260LL, L"shell:::%s", v4) >= 0 )
  {
    ppidl = 0LL;
    if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( (int)SHILCombine(ppidl, a1, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
  }
}
