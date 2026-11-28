/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D7DC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013EC80 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x18002C518 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x18002CB30 (--$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerComma.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x18002CB80 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x18002CC40 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18002D680 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x180059B00 (LegacyEnumSpecialTasksByType.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008E63C (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18010FC4C (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, struct IUnknown *a2)
{
  const struct _GUID *v3; // rcx
  int appended; // ebx
  __int64 v5; // rdx
  struct IEnumUICommand *v7[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v7[0]) = 0;
  v8 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(a2, &v8, (unsigned int *)v7);
  if ( ((__int64)v7[0] & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v8.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v8);
    if ( appended >= 0 )
    {
      CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
        (CCommandFolder::CExplorerCommandInfo *)v7,
        *(struct IExplorerCommand **)&v8.Data1,
        0x80000);
      v5 = *((_QWORD *)this + 10);
      appended = 0;
      if ( v5 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                         (__int64)this + 72,
                         v5 + 1),
            appended >= 0) )
      {
        CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
          (_QWORD *)this + 9,
          (*((_QWORD *)this + 10))++,
          (__int64 *)v7);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v7);
      if ( appended >= 0 )
      {
        v7[0] = 0LL;
        appended = LegacyEnumSpecialTasksByType(6LL, v7);
        if ( appended >= 0 )
          appended = CCommandFolder::_AppendLegacyCommands(this, v7[0]);
        ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>((__int64 *)v7);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  return (unsigned int)appended;
}
