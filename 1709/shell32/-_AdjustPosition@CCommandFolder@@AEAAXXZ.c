/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1803580AC
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18035850C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x18035761C (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x180358020 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180358720 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v1; // r14d
  unsigned int v2; // edi
  __int64 *v4; // r15
  __int64 v5; // rax
  __int64 v6; // rcx
  BOOL v7; // r12d
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r9
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // esi
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  int v16; // [rsp+30h] [rbp-30h]
  int v17; // [rsp+34h] [rbp-2Ch]
  int v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v20; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 20);
  v2 = 0;
  if ( v1 )
  {
    v4 = (__int64 *)((char *)this + 72);
    do
    {
      v5 = *v4;
      v6 = 0LL;
      v19 = 0LL;
      v7 = 1;
      if ( *(_DWORD *)(v5 + 16LL * v2 + 12) )
        goto LABEL_23;
      v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 16LL * v2);
      if ( !v8 )
        goto LABEL_23;
      if ( (**v8)(*(_QWORD *)(v5 + 16LL * v2), &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v19) >= 0
        && (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v19 + 40LL))(v19, &v18, &v20) >= 0
        && v18 )
      {
        if ( v18 == 3 )
        {
          v9 = v1;
LABEL_15:
          if ( v9 != v2 && v9 != v2 + 1 )
          {
            v10 = *(_QWORD *)(*v4 + 16LL * v2);
            v11 = *(_DWORD *)(*v4 + 16LL * v2 + 8);
            v15 = v10;
            if ( v10 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
            v16 = v11;
            v17 = 1;
            CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
              v4,
              v2);
            v12 = v9 - 1;
            if ( v9 <= v2 )
              v12 = v9;
            CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
              v4,
              &v15,
              v12);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
            v7 = v9 <= v2;
          }
          goto LABEL_22;
        }
        if ( (int)CCommandFolder::_FindByGUID(this, &v20, 0LL, &v14) >= 0 )
        {
          if ( v18 == 1 )
          {
            v9 = v14;
            goto LABEL_15;
          }
          if ( v18 == 2 )
          {
            v9 = v14 + 1;
            goto LABEL_15;
          }
        }
      }
LABEL_22:
      v6 = v19;
LABEL_23:
      v13 = v2 + 1;
      if ( !v7 )
        v13 = v2;
      v2 = v13;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    while ( v2 < v1 );
  }
}
