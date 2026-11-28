/*
 * XREFs of SHGetNameFromIDList @ 0x1800313A0
 * Callers:
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A860 (-GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004C840 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800FF2A0 (-OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DF8A0 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180226268 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180268498 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802F7FE8 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     HIDA_FillFindData @ 0x18031125C (HIDA_FillFindData.c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803F6880 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18041BAC0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?Initialize@CHomeGroupUserFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041D5D0 (-Initialize@CHomeGroupUserFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047F954 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x1804C29A0 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetNameFromIDList(LPCITEMIDLIST pidl, SIGDN sigdnName, PWSTR *ppszName)
{
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *ppszName = 0LL;
  v5 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, PWSTR *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           (unsigned int)sigdnName,
           ppszName);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
