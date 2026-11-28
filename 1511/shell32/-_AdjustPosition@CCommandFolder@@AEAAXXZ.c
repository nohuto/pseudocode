/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x180371354
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803717FC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x18013B9CC (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x1803706A8 (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803712C4 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180371A48 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v1; // r15d
  unsigned int v3; // esi
  __int64 *v4; // r12
  __int64 v5; // rax
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch]
  int v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v14; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 20);
  v3 = 0;
  if ( v1 )
  {
    v4 = (__int64 *)((char *)this + 72);
    do
    {
      v5 = *v4;
      v13 = 0LL;
      if ( !*(_DWORD *)(v5 + 16LL * v3 + 12) )
      {
        v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 16LL * v3);
        if ( v6 )
        {
          if ( (**v6)(v6, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v13) >= 0
            && (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v13 + 40LL))(v13, &v12, &v14) >= 0
            && v12 )
          {
            if ( v12 == 3 )
            {
              v7 = v1;
              goto LABEL_15;
            }
            if ( CCommandFolder::_FindByGUID(this, &v14, 0LL, &v9) >= 0 )
            {
              if ( v12 == 1 )
              {
                v7 = v9;
                goto LABEL_15;
              }
              if ( v12 == 2 )
              {
                v7 = v9 + 1;
LABEL_15:
                if ( v7 != v3 && v7 != v3 + 1 )
                {
                  CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
                    (CCommandFolder::CExplorerCommandInfo *)&v10,
                    *(struct IExplorerCommand **)(*v4 + 16LL * v3),
                    *(_DWORD *)(*v4 + 16LL * v3 + 8));
                  v11 = 1;
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                    v4,
                    v3);
                  v8 = v7 - 1;
                  if ( v7 <= v3 )
                    v8 = v7;
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
                    v4,
                    &v10,
                    v8);
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
                  if ( v7 > v3 )
                    goto LABEL_21;
                }
              }
            }
          }
        }
      }
      ++v3;
LABEL_21:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    }
    while ( v3 < v1 );
  }
}
