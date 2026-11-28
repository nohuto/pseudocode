/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE800
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE668 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18035850C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180071838 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1800DD050 (LegacyEnumSpecialTasksByType.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800DECAC (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1800DF52C (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0488 (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, struct IUnknown *a2)
{
  const struct _GUID *v3; // rcx
  int appended; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rsi
  struct IEnumUICommand *v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+2Ch] [rbp-24h]
  struct _GUID v12; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v9) = 0;
  v12 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(a2, &v12, (unsigned int *)&v9);
  appended = 0;
  if ( ((unsigned __int8)v9 & 2) == 0 )
  {
    *(_QWORD *)&v12.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v12);
    if ( appended >= 0 )
    {
      v5 = *(_QWORD *)&v12.Data1;
      v9 = *(struct IEnumUICommand **)&v12.Data1;
      if ( *(_QWORD *)&v12.Data1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 8LL))(*(_QWORD *)&v12.Data1);
      v11 = 0;
      appended = 0;
      v6 = *((_QWORD *)this + 10);
      v10 = 0x80000;
      if ( v6 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                         (char *)this + 72,
                         v6 + 1),
            appended >= 0) )
      {
        ++*((_QWORD *)this + 10);
        v7 = 16LL * *((_QWORD *)this + 10) + *((_QWORD *)this + 9) - 16LL;
        if ( v7 )
        {
          *(_QWORD *)v7 = v5;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(v7 + 12) = 0;
          *(_DWORD *)(v7 + 8) = 0x80000;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
      if ( appended >= 0 )
      {
        v9 = 0LL;
        appended = LegacyEnumSpecialTasksByType(6, (void **)&v9);
        if ( appended >= 0 )
          appended = CCommandFolder::_AppendLegacyCommands(this, v9);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  }
  return (unsigned int)appended;
}
