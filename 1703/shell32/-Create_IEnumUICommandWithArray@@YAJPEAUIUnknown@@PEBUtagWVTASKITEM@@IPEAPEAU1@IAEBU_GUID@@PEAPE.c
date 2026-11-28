/*
 * XREFs of ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180215644
 * Callers:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x180215540 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 *     SHELL32_Create_IEnumUICommand @ 0x180215FE0 (SHELL32_Create_IEnumUICommand.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18021F2B0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180227CD0 (EnumCommonTasks.c)
 *     PlaceTasksUnderHeader @ 0x180228010 (PlaceTasksUnderHeader.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802BC950 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x1802ECBE0 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x18034F600 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x1803D5AF0 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x18040C2D0 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180419060 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x180215B50 (-Release@CEnumUICommand@@UEAAKXZ.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x180215C40 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 */

__int64 __fastcall Create_IEnumUICommandWithArray(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        struct IUnknown **a4,
        unsigned int a5,
        IID *riid,
        void **ppv)
{
  CEnumUICommand *v11; // rax
  CEnumUICommand *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v11 = (CEnumUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *(_QWORD *)v11 = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
    *((_QWORD *)v11 + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
    *((_QWORD *)v11 + 4) = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = CEnumUICommand::_Initialize(v12, a1, a2, a3, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_1805004B0, riid, ppv);
    CEnumUICommand::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
