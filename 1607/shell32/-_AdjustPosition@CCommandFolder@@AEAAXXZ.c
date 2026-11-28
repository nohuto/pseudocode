/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x18001DB20
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D7DC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x18002CC40 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x1803EB56C (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803EC2E4 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803EC4E8 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v1; // r14d
  unsigned int v3; // esi
  __int64 *v4; // r12
  __int64 v5; // rax
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v7; // edi
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+34h] [rbp-2Ch]
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v15; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 20);
  v3 = 0;
  if ( v1 )
  {
    v4 = (__int64 *)((char *)this + 72);
    do
    {
      v5 = *v4;
      v14 = 0LL;
      if ( !*(_DWORD *)(v5 + 16LL * v3 + 12) )
      {
        v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 16LL * v3);
        if ( v6 )
        {
          if ( (**v6)(v6, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v14) >= 0
            && (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v14 + 40LL))(v14, &v13, &v15) >= 0
            && v13 )
          {
            if ( v13 == 3 )
            {
              v7 = v1;
              goto LABEL_18;
            }
            if ( (int)CCommandFolder::_FindByGUID(this, &v15, 0LL, &v10) >= 0 )
            {
              if ( v13 == 1 )
              {
                v7 = v10;
                goto LABEL_18;
              }
              if ( v13 == 2 )
              {
                v7 = v10 + 1;
LABEL_18:
                if ( v7 != v3 && v7 != v3 + 1 )
                {
                  CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
                    (CCommandFolder::CExplorerCommandInfo *)&v11,
                    *(struct IExplorerCommand **)(*v4 + 16LL * v3),
                    *(_DWORD *)(*v4 + 16LL * v3 + 8));
                  v8 = 1;
                  v12 = 1;
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                    v4,
                    v3);
                  v9 = v7 - 1;
                  if ( v7 <= v3 )
                    v9 = v7;
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
                    v4,
                    &v11,
                    v9);
                  if ( v7 > v3 )
                    v8 = 0;
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
                  if ( !v8 )
                    goto LABEL_7;
                }
              }
            }
          }
        }
      }
      ++v3;
LABEL_7:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
    }
    while ( v3 < v1 );
  }
}
