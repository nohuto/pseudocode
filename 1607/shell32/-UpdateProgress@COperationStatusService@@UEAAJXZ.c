/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160BA0 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801605C8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x180161D70 (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801629C8 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ??1?$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ @ 0x180162A60 (--1-$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ.c)
 *     ?ReadProgressValues@COperationDataProvider@@UEAAJPEA_K00000@Z @ 0x180162B90 (-ReadProgressValues@COperationDataProvider@@UEAAJPEA_K00000@Z.c)
 *     ?GetSummaryText@COperationStatusTile@@UEAAJPEAPEAG@Z @ 0x180164820 (-GetSummaryText@COperationStatusTile@@UEAAJPEAPEAG@Z.c)
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164AD0 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18025928C (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18025932C (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 */

__int64 __fastcall COperationStatusService::UpdateProgress(COperationStatusService *this)
{
  unsigned __int64 v1; // rsi
  COperationStatusService *v2; // r15
  int updated; // ebx
  enum TBPFLAG v4; // edi
  unsigned int v5; // r14d
  unsigned int v6; // r12d
  unsigned __int64 v7; // r13
  _DWORD *ItemPtr; // rax
  COperationStatusTile *v9; // r15
  __int64 (__fastcall *v10)(COperationStatusTile *, bool *); // rax
  int v11; // eax
  int v12; // esi
  __int64 (__fastcall *v13)(COperationDataProvider *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *); // rax
  int ProgressValues; // eax
  __int64 v15; // rcx
  bool v16; // zf
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  DirectUI::Element **v19; // rbx
  DirectUI::Element *v20; // rax
  __int64 (__fastcall *v21)(DirectUI::Element **, char **); // rax
  int SummaryText; // eax
  const WCHAR *v23; // rbx
  HWND HWND; // rax
  COperationStatusService *v26; // rcx
  unsigned __int64 v27; // r9
  char *v28; // rdx
  _OWORD *v29; // rax
  unsigned __int64 *v30; // [rsp+28h] [rbp-E0h]
  char v31; // [rsp+48h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  char v34; // [rsp+60h] [rbp-A8h] BYREF
  char v35; // [rsp+90h] [rbp-78h] BYREF
  char v36; // [rsp+C0h] [rbp-48h] BYREF
  bool v37[8]; // [rsp+F0h] [rbp-18h] BYREF
  LPCWSTR lpString; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v39[2]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v40[2]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v41[2]; // [rsp+120h] [rbp+18h] BYREF
  int v42; // [rsp+130h] [rbp+28h] BYREF
  int v43; // [rsp+134h] [rbp+2Ch] BYREF
  void *ppvOut; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v45[2]; // [rsp+140h] [rbp+38h] BYREF
  __int128 v46; // [rsp+150h] [rbp+48h]
  __int128 v47; // [rsp+160h] [rbp+58h]
  __int64 v48; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v49; // [rsp+178h] [rbp+70h]
  __int64 v50; // [rsp+180h] [rbp+78h]
  __int64 v51; // [rsp+188h] [rbp+80h]

  v1 = 0LL;
  v2 = this;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 11,
              &v48);
  if ( updated >= 0 )
  {
    v4 = TBPF_NOPROGRESS;
    memset_0(v45, 0, 0x30uLL);
    v5 = 0;
    v31 = 0;
    v6 = 0;
    v7 = 0LL;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v2 + 19), 0);
    if ( ItemPtr )
      LODWORD(lpString) = *ItemPtr;
    else
      LODWORD(lpString) = -1;
    v32 = 0LL;
    if ( v49 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_56;
        v37[0] = 0;
        v9 = *(COperationStatusTile **)(v48 + 8 * v1);
        updated = (*(__int64 (__fastcall **)(COperationStatusTile *, int *))(*(_QWORD *)v9 + 120LL))(v9, &v42);
        if ( updated >= 0 )
        {
          v10 = *(__int64 (__fastcall **)(COperationStatusTile *, bool *))(*(_QWORD *)v9 + 208LL);
          v11 = v10 == COperationStatusTile::IsVisible ? COperationStatusTile::IsVisible(v9, v37) : v10(v9, v37);
          updated = v11;
          if ( v11 >= 0 && v37[0] )
            break;
        }
LABEL_40:
        v32 = ++v1;
        if ( v1 >= v49 )
        {
          v2 = this;
          goto LABEL_42;
        }
      }
      if ( v31 )
      {
        if ( v7 < v49 )
          v7 = v49;
      }
      else
      {
        v7 = v1;
        v31 = 1;
      }
      ppvOut = 0LL;
      updated = IUnknown_QueryService(
                  (IUnknown *)v9,
                  (const GUID *const)&SID_SOperationDataProvider,
                  &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                  &ppvOut);
      if ( updated < 0 )
      {
LABEL_39:
        ATL::CComPtr<IOperationDataReader>::~CComPtr<IOperationDataReader>((COperationDataProvider **)&ppvOut);
        goto LABEL_40;
      }
      memset_0(v39, 0, 0x30uLL);
      if ( v42 == 2 )
      {
LABEL_79:
        v12 = 4;
        goto LABEL_19;
      }
      if ( v42 > 3 )
      {
        if ( v42 <= 5 )
        {
          v12 = 8;
          goto LABEL_19;
        }
        if ( v42 <= 8 || v42 == 10 )
        {
          v12 = 2;
          goto LABEL_19;
        }
        if ( v42 == 9 || v42 == 11 )
          goto LABEL_79;
      }
      v12 = 1;
LABEL_19:
      v13 = *(__int64 (__fastcall **)(COperationDataProvider *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)ppvOut + 48LL);
      if ( v13 == COperationDataProvider::ReadProgressValues )
      {
        ProgressValues = COperationDataProvider::ReadProgressValues(
                           (COperationDataProvider *)ppvOut,
                           v39,
                           &v39[1],
                           v40,
                           &v40[1],
                           v41,
                           &v41[1]);
      }
      else
      {
        v30 = &v40[1];
        ProgressValues = ((__int64 (__fastcall *)(void *, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *))v13)(
                           ppvOut,
                           v39,
                           &v39[1],
                           v40);
      }
      updated = ProgressValues;
      if ( ProgressValues < 0 )
        goto LABEL_38;
      v15 = (unsigned int)(v12 - 1);
      if ( v12 == 1 )
      {
        if ( v4 != TBPF_NORMAL )
          goto LABEL_29;
        v28 = &v36;
      }
      else
      {
        v15 = (unsigned int)(v12 - 2);
        if ( v12 == 2 )
        {
          if ( v4 != TBPF_NORMAL )
          {
            v16 = v4 == TBPF_ERROR;
            goto LABEL_26;
          }
          v28 = &v35;
        }
        else
        {
          v15 = (unsigned int)(v12 - 4);
          if ( v12 == 4 )
          {
            updated = (*(__int64 (__fastcall **)(COperationStatusTile *, int *))(*(_QWORD *)v9 + 72LL))(v9, &v43);
            if ( updated < 0 )
              goto LABEL_38;
            if ( v43 == (_DWORD)lpString )
              goto LABEL_27;
            goto LABEL_29;
          }
          if ( v4 != TBPF_PAUSED )
          {
            v16 = ((v4 - 2) & 0xFFFFFFFD) == 0;
LABEL_26:
            if ( !v16 )
            {
LABEL_27:
              v17 = *(_OWORD *)v40;
              *(_OWORD *)v45 = *(_OWORD *)v39;
              v18 = *(_OWORD *)v41;
LABEL_28:
              v47 = v18;
              v46 = v17;
            }
LABEL_29:
            if ( v12 == v4 )
              goto LABEL_35;
            if ( v12 == 1 )
            {
              if ( ((v4 - 2) & 0xFFFFFFF9) != 0 )
                v4 = TBPF_INDETERMINATE;
LABEL_92:
              ++v6;
              goto LABEL_38;
            }
            if ( v12 != 2 )
            {
              if ( v12 == 4 )
              {
                v4 = TBPF_ERROR;
              }
              else
              {
                if ( ((v4 - 2) & 0xFFFFFFFD) == 0 )
                {
LABEL_36:
                  if ( v4 == v12 )
                    ++v5;
                  goto LABEL_38;
                }
                v4 = TBPF_PAUSED;
              }
              goto LABEL_34;
            }
            if ( v4 != TBPF_ERROR )
            {
              v4 = TBPF_NORMAL;
LABEL_34:
              v5 = 0;
LABEL_35:
              if ( v12 != 1 )
                goto LABEL_36;
              goto LABEL_92;
            }
LABEL_38:
            v1 = v32;
            goto LABEL_39;
          }
          v28 = &v34;
        }
      }
      v29 = (_OWORD *)COperationStatusService::_MinProgressRatio(v15, v28, v39, v45);
      v17 = v29[1];
      *(_OWORD *)v45 = *v29;
      v18 = v29[2];
      goto LABEL_28;
    }
LABEL_42:
    if ( updated >= 0 )
    {
      updated = COperationStatusService::_UpdateTaskbarProgress((LPVOID *)v2 - 7, v4, v45[0], v45[1]);
      if ( updated >= 0 )
      {
        if ( v31 )
        {
          lpString = 0LL;
          if ( v7 >= v49 )
          {
LABEL_50:
            if ( updated >= 0 && lpString )
              goto LABEL_52;
            if ( !v6 )
              goto LABEL_65;
            if ( v4 != TBPF_INDETERMINATE )
            {
              if ( v4 == TBPF_NORMAL )
              {
                v5 += v6;
                goto LABEL_65;
              }
              if ( v4 != TBPF_PAUSED )
              {
LABEL_65:
                CoTaskMemFree((LPVOID)lpString);
                updated = COperationStatusService::_GetWindowTitle(
                            v26,
                            v4,
                            v5,
                            v27,
                            (unsigned __int64)v30,
                            (LPWSTR *)&lpString);
LABEL_52:
                if ( updated >= 0 )
                {
                  v23 = lpString;
                  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v2 - 56));
                  if ( SetWindowTextW(HWND, v23) )
                    updated = 0;
                  else
                    updated = ResultFromKnownLastError();
                }
                CoTaskMemFree((LPVOID)lpString);
                goto LABEL_56;
              }
              v4 = TBPF_INDETERMINATE;
            }
            v5 = v6;
            goto LABEL_65;
          }
          _mm_lfence();
          v19 = *(DirectUI::Element ***)(v48 + 8 * v7);
          CoTaskMemFree(0LL);
          v20 = *v19;
          if ( v4 == TBPF_ERROR )
          {
            v21 = (__int64 (__fastcall *)(DirectUI::Element **, char **))*((_QWORD *)v20 + 25);
          }
          else
          {
            v21 = (__int64 (__fastcall *)(DirectUI::Element **, char **))*((_QWORD *)v20 + 24);
            if ( v21 == COperationStatusTile::GetSummaryText )
            {
              SummaryText = COperationStatusTile::GetSummaryText(v19, (char **)&lpString);
LABEL_49:
              updated = SummaryText;
              goto LABEL_50;
            }
          }
          SummaryText = v21(v19, (char **)&lpString);
          goto LABEL_49;
        }
      }
    }
  }
LABEL_56:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v48);
  return (unsigned int)updated;
}
