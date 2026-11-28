/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x180359CEC
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18035A140 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x1803591EC (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x180359C60 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x18035A354 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v1; // r12d
  unsigned int v2; // edi
  __int64 *v4; // r14
  __int64 v5; // rax
  BOOL v6; // r13d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // esi
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+30h] [rbp-30h]
  int v16; // [rsp+34h] [rbp-2Ch]
  int v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v19; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 20);
  v2 = 0;
  if ( v1 )
  {
    v4 = (__int64 *)((char *)this + 72);
    do
    {
      v5 = *v4;
      v6 = 1;
      v18 = 0LL;
      if ( !*(_DWORD *)(v5 + 16LL * v2 + 12) )
      {
        v7 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 16LL * v2);
        if ( v7 )
        {
          if ( (**v7)(v7, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v18) >= 0
            && (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v18 + 40LL))(v18, &v17, &v19) >= 0
            && v17 )
          {
            if ( v17 == 3 )
            {
              v8 = v1;
LABEL_15:
              if ( v8 != v2 && v8 != v2 + 1 )
              {
                v9 = *(_QWORD *)(*v4 + 16LL * v2);
                v10 = *(_DWORD *)(*v4 + 16LL * v2 + 8);
                v14 = v9;
                if ( v9 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
                v15 = v10;
                v16 = 1;
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                  v4,
                  v2);
                v11 = v8 - 1;
                if ( v8 <= v2 )
                  v11 = v8;
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
                  v4,
                  &v14,
                  v11);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
                v6 = v8 <= v2;
              }
              goto LABEL_22;
            }
            if ( (int)CCommandFolder::_FindByGUID(this, &v19, 0LL, &v13) >= 0 )
            {
              if ( v17 == 1 )
              {
                v8 = v13;
                goto LABEL_15;
              }
              if ( v17 == 2 )
              {
                v8 = v13 + 1;
                goto LABEL_15;
              }
            }
          }
        }
      }
LABEL_22:
      v12 = v2 + 1;
      if ( !v6 )
        v12 = v2;
      v2 = v12;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
    }
    while ( v2 < v1 );
  }
}
