/*
 * XREFs of DataObj_GetHIDA @ 0x1804F1B70
 * Callers:
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x180255D18 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802DE040 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     CDrives_AddPages @ 0x180315170 (CDrives_AddPages.c)
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180352B70 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x18038B848 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A99C0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D12F0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 */

struct _IDA *__fastcall DataObj_GetHIDA(struct IDataObject *a1, struct tagSTGMEDIUM *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _IDA *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = SHGetItemArrayFromDataObj(a1, a2, &v5);
  v3 = 0LL;
  if ( v2 >= 0 )
    return v5;
  return (struct _IDA *)v3;
}
