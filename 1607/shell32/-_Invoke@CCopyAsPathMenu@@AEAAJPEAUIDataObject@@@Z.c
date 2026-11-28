/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804B9BB4
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B8710 (-Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B8A10 (-InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18012024C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18015D8EC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1802A1898 (GetShellItemsAsTextHGLOBAL.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x1804F6124 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::_Invoke(IUnknown **this, struct IDataObject *a2, __int64 a3)
{
  int ParentWindow; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v8; // [rsp+28h] [rbp-20h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(this[1], 12324, a3, (__int64)a2);
  ParentWindow = IUnknown_GetParentWindow(this[1], &v8);
  if ( ParentWindow >= 0 )
  {
    ParentWindow = GetShellItemsAsTextHGLOBAL((__int64)a2, 0, (STRSAFE_LPWSTR *)&hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v8, hMem);
      if ( ParentWindow < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)ParentWindow;
}
