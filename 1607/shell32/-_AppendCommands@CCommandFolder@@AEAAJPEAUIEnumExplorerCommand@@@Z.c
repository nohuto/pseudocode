/*
 * XREFs of ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18002D574
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D6A4 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D7DC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18002D680 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC374 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180009440 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18002C590 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 *     ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x18002CB30 (--$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerComma.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x18002CB80 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x18002CC40 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendCommands(CCommandFolder *this, struct IEnumExplorerCommand *a2)
{
  _QWORD *v2; // rbx
  HRESULT (__stdcall *Next)(IEnumExplorerCommand *, ULONG, IExplorerCommand **, ULONG *); // rax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // edi
  __int64 v9[2]; // [rsp+30h] [rbp-28h] BYREF
  struct IExplorerCommand *v10; // [rsp+40h] [rbp-18h] BYREF

  v2 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9)
    || (v7 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               (__int64)this + 72,
               5uLL),
        v7 >= 0) )
  {
    v10 = 0LL;
    while ( 1 )
    {
      Next = a2->lpVtbl->Next;
      if ( (char *)Next == (char *)CEnumUICommand::Next )
        v5 = CEnumUICommand::Next((CEnumUICommand *)a2, 1LL, &v10, 0LL);
      else
        v5 = (char *)Next == (char *)CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next
           ? CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next(
               (CEnumExplorerCommandOnEnumUICommand *)a2,
               1u,
               (char *)&v10,
               0LL)
           : ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IExplorerCommand **, _QWORD))Next)(
               a2,
               1LL,
               &v10,
               0LL);
      if ( v5 )
        break;
      CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo((CCommandFolder::CExplorerCommandInfo *)v9, v10, 0);
      v6 = v2[1];
      if ( v6 != v2[3]
        || (int)CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                  (__int64)v2,
                  v6 + 1) >= 0 )
      {
        CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
          v2,
          v2[1]++,
          v9);
      }
      ATL::CComPtr<ITipAutoCompleteClient>::Release(&v10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
    }
    v7 = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  }
  return (unsigned int)v7;
}
