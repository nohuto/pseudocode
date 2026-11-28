/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x18047A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x180476DC8 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 */

__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(_QWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x52u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
  v3 = a1[2];
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<CCellArray>::Attach(&v5, v3);
  if ( a1 )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(a1 + 2);
    CZeroInitNew::operator delete(a1);
  }
  if ( v5 )
    v1 = CConflictDialogData::_DialogDataWorkerProc((void **)v5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  return v1;
}
