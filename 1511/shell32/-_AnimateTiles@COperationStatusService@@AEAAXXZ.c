/*
 * XREFs of ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180362D30
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18035CD90 (-DoInvoke@-$InvokeHelper@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18035A52C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18035A70C (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x18035B148 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x180361DD0 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1803624D8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x180362800 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1803656B0 (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180369F18 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18036B7E8 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1804E4AB0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall COperationStatusService::_AnimateTiles(COperationStatusService *this)
{
  COperationStatusService *v1; // rsi
  char v2; // r14
  char v3; // r15
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::ScrollViewer *v6; // rax
  ULONGLONG TickCount64; // rax
  __int64 v8; // rcx
  ULONGLONG v9; // r12
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int64 v13; // r13
  __int64 v14; // r15
  ULONGLONG v15; // rax
  struct IOperationStatusTilePriv *v16; // rdx
  struct IOperationStatusTilePriv *v17; // rdx
  DirectUI::SimpleTimer *v18; // rcx
  DirectUI::BaseScrollViewer *v19; // [rsp+28h] [rbp-58h] BYREF
  COperationStatusService *v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  DirectUI::Element *v25; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-20h] BYREF
  DirectUI::Element *v27; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-10h] BYREF

  v1 = this;
  v20 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  *((_BYTE *)this + 312) = 0;
  v2 = 0;
  v3 = 0;
  v4 = StrToID(L"eltScroll");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v1 + 29), v4);
  v6 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>((__int64)Descendent);
  CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v19, v6);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)v1 + 18,
              &v21) >= 0 )
  {
    TickCount64 = GetTickCount64();
    v9 = TickCount64;
    if ( *((_QWORD *)v1 + 40) && (v10 = (unsigned int)(TickCount64 - *((_DWORD *)v1 + 80)), (unsigned int)v10 <= 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v8, &OperationManager_TileAnimation_Frame_Skipped_Info, v10);
      v3 = 1;
    }
    else
    {
      v11 = StrToID(L"eltFooterArea");
      v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v1 + 29), v11);
      v26 = 0;
      v25 = v12;
      DirectUI::Element::StartDefer(v12, &v26);
      v27 = Descendent;
      v28 = 0;
      DirectUI::Element::StartDefer(Descendent, &v28);
      v13 = 0LL;
      if ( v22 )
      {
        v14 = v21;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, ULONGLONG))(**(_QWORD **)(v14 + 8 * v13) + 264LL))(
                 *(_QWORD *)(v14 + 8 * v13),
                 v9) >= 0 )
            v2 = 1;
          ++v13;
        }
        while ( v13 < v22 );
        v1 = v20;
        v3 = 0;
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v27);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v25);
      if ( v2 )
        COperationStatusService::_EnsureConsistentDisplayMode(v1);
    }
  }
  *((_BYTE *)v1 + 312) = 1;
  if ( v2 )
    COperationStatusService::_OnTileSizeChange(v1);
  CScrollBarFlickerRemover::UpdateScrollBar(&v19);
  if ( !v3 )
  {
    if ( v2 )
    {
      v15 = GetTickCount64();
      v16 = (struct IOperationStatusTilePriv *)*((_QWORD *)v1 + 42);
      *((_QWORD *)v1 + 40) = v15;
      COperationStatusService::_ScrollWindowToTile(v1, v16);
    }
    else
    {
      v17 = (struct IOperationStatusTilePriv *)*((_QWORD *)v1 + 42);
      *((_QWORD *)v1 + 40) = 0LL;
      COperationStatusService::_ScrollWindowToTile(v1, v17);
      v18 = (DirectUI::SimpleTimer *)*((_QWORD *)v1 + 41);
      *((_QWORD *)v1 + 42) = 0LL;
      if ( v18 )
        DirectUI::SimpleTimer::Stop(v18);
    }
  }
  COperationStatusService::Release((COperationStatusService *)((char *)v1 + 48));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v21);
  CScrollBarFlickerRemover::UpdateScrollBar(&v19);
}
