/*
 * XREFs of ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803478DC
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180345370 (-DoInvoke@-$InvokeHelper@V_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x18015FC20 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x18015FC70 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801605C8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1801612C4 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180161324 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1801629A0 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801629C8 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18018FC00 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180197040 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18034922C (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

void __fastcall COperationStatusService::_AnimateTiles(COperationStatusService *this)
{
  char v2; // di
  char v3; // si
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r15
  struct DirectUI::ScrollViewer *v6; // rax
  ULONGLONG TickCount64; // rax
  __int64 v8; // rcx
  ULONGLONG v9; // r14
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r15
  __int64 v15; // r12
  ULONGLONG v16; // rax
  struct IOperationStatusTilePriv *v17; // rdx
  struct IOperationStatusTilePriv *v18; // rdx
  DirectUI::SimpleTimer *v19; // rcx
  DirectUI::BaseScrollViewer *v20; // [rsp+28h] [rbp-58h] BYREF
  DirectUI::Element *v21; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-48h] BYREF
  DirectUI::Element *v23; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h]

  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  *((_BYTE *)this + 312) = 0;
  v2 = 0;
  v3 = 0;
  v4 = StrToID(L"eltScroll");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v4);
  v6 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>((__int64)Descendent);
  CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v20, v6);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v25) >= 0 )
  {
    TickCount64 = GetTickCount64();
    v9 = TickCount64;
    if ( *((_QWORD *)this + 40) && (v10 = (unsigned int)(TickCount64 - *((_DWORD *)this + 80)), (unsigned int)v10 <= 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v8, &OperationManager_TileAnimation_Frame_Skipped_Info, v10);
      v3 = 1;
    }
    else
    {
      v11 = StrToID(L"eltFooterArea");
      v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v11);
      v24 = 0;
      v23 = v12;
      DirectUI::Element::StartDefer(v12, &v24);
      v21 = Descendent;
      v22 = 0;
      DirectUI::Element::StartDefer(Descendent, &v22);
      v13 = v26;
      v14 = 0LL;
      if ( v26 )
      {
        v15 = v25;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, ULONGLONG))(**(_QWORD **)(v15 + 8 * v14) + 264LL))(
                 *(_QWORD *)(v15 + 8 * v14),
                 v9) >= 0 )
            v2 = 1;
          ++v14;
        }
        while ( v14 < v13 );
        v3 = 0;
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
      if ( v2 )
        COperationStatusService::_EnsureConsistentDisplayMode(this);
    }
  }
  *((_BYTE *)this + 312) = 1;
  if ( v2 )
    COperationStatusService::_OnTileSizeChange((DirectUI::Element **)this);
  CScrollBarFlickerRemover::UpdateScrollBar(&v20);
  if ( !v3 )
  {
    if ( v2 )
    {
      v16 = GetTickCount64();
      v17 = (struct IOperationStatusTilePriv *)*((_QWORD *)this + 42);
      *((_QWORD *)this + 40) = v16;
      COperationStatusService::_ScrollWindowToTile(this, v17);
    }
    else
    {
      v18 = (struct IOperationStatusTilePriv *)*((_QWORD *)this + 42);
      *((_QWORD *)this + 40) = 0LL;
      COperationStatusService::_ScrollWindowToTile(this, v18);
      v19 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
      *((_QWORD *)this + 42) = 0LL;
      if ( v19 )
        DirectUI::SimpleTimer::Stop(v19);
    }
  }
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v25);
  CScrollBarFlickerRemover::UpdateScrollBar(&v20);
}
