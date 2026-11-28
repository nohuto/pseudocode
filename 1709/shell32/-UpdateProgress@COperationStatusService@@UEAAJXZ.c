/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1802A6780
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AE114 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AF844 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1802B2EF4 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18029E6C0 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x1802AB030 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x1802ACF80 (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x1802B2148 (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x1802B2E2C (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x18046AA28 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 __fastcall COperationStatusService::UpdateProgress(struct _DSA **this)
{
  int updated; // ebx
  enum TBPFLAG v3; // edi
  struct _DSA *v4; // rcx
  unsigned int v5; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // r12
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  IUnknown *v11; // r14
  enum TBPFLAG v12; // esi
  unsigned __int64 v13; // rcx
  bool v14; // zf
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  char *v17; // rdx
  _OWORD *v18; // rax
  COperationStatusService *v19; // r15
  __int64 *v20; // rbx
  __int64 v21; // rax
  int v22; // eax
  COperationStatusService *v23; // rcx
  unsigned __int64 v24; // r9
  const WCHAR *v25; // rbx
  HWND HWND; // rax
  unsigned int *v28; // [rsp+28h] [rbp-E0h]
  char v29; // [rsp+48h] [rbp-C0h]
  TBPFLAG v30; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  COperationStatusService *v32; // [rsp+58h] [rbp-B0h]
  char v33; // [rsp+60h] [rbp-A8h] BYREF
  char v34; // [rsp+90h] [rbp-78h] BYREF
  char v35; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v36[8]; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-10h] BYREF
  int v38; // [rsp+100h] [rbp-8h] BYREF
  int v39; // [rsp+104h] [rbp-4h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v41[2]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v42; // [rsp+120h] [rbp+18h]
  __int128 v43; // [rsp+130h] [rbp+28h]
  __int128 v44; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v45[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v46; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v47; // [rsp+178h] [rbp+70h]
  __int64 v48; // [rsp+180h] [rbp+78h]
  __int64 v49; // [rsp+188h] [rbp+80h]

  v32 = (COperationStatusService *)this;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              this + 11,
              &v46);
  if ( updated >= 0 )
  {
    v30 = TBPF_NOPROGRESS;
    v3 = TBPF_NOPROGRESS;
    memset_0(v41, 0, 0x30uLL);
    v4 = this[19];
    v5 = 0;
    v31[0] = 0;
    v6 = 0;
    v31[1] = 0;
    v7 = 0LL;
    v29 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, 0);
    if ( ItemPtr )
      LODWORD(pv) = *ItemPtr;
    else
      LODWORD(pv) = -1;
    v9 = 0LL;
    v10 = v47;
    if ( v47 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_72;
        v36[0] = 0;
        v11 = *(IUnknown **)(v46 + 8 * v9);
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[5].QueryInterface)(v11, &v38);
        if ( updated >= 0 )
        {
          updated = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))v11->lpVtbl[8].Release)(v11, v36);
          if ( updated >= 0 )
          {
            if ( v36[0] )
              break;
          }
        }
LABEL_47:
        if ( ++v9 >= v10 )
        {
          v5 = v31[0];
          v6 = v31[1];
          goto LABEL_49;
        }
      }
      if ( v29 )
      {
        if ( v7 < v10 )
          v7 = v10;
      }
      else
      {
        v7 = v9;
        v29 = 1;
      }
      ppvOut = 0LL;
      updated = IUnknown_QueryService(
                  v11,
                  (const GUID *const)&SID_SOperationDataProvider,
                  &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                  &ppvOut);
      if ( updated < 0 )
        goto LABEL_46;
      memset_0(&v44, 0, 0x30uLL);
      if ( v38 != 2 )
      {
        if ( v38 <= 3 )
        {
LABEL_22:
          v12 = TBPF_INDETERMINATE;
          goto LABEL_26;
        }
        if ( v38 <= 5 )
        {
          v12 = TBPF_PAUSED;
          goto LABEL_26;
        }
        if ( v38 <= 8 )
          goto LABEL_23;
        if ( v38 != 9 )
        {
          if ( v38 != 10 )
          {
            if ( v38 != 11 )
              goto LABEL_22;
            goto LABEL_25;
          }
LABEL_23:
          v12 = TBPF_NORMAL;
          goto LABEL_26;
        }
      }
LABEL_25:
      v12 = TBPF_ERROR;
LABEL_26:
      v28 = (unsigned int *)v45 + 2;
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, _OWORD *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v44,
                  (char *)&v44 + 8,
                  v45);
      if ( updated >= 0 )
      {
        v13 = (unsigned int)(v12 - 1);
        if ( v12 == TBPF_INDETERMINATE )
        {
          if ( v3 != TBPF_NORMAL )
            goto LABEL_45;
          v17 = &v35;
          goto LABEL_43;
        }
        v13 = (unsigned int)(v12 - 2);
        if ( v12 == TBPF_NORMAL )
        {
          if ( v3 != TBPF_NORMAL )
          {
            v14 = v3 == TBPF_ERROR;
LABEL_32:
            if ( !v14 )
            {
LABEL_33:
              v15 = v45[0];
              *(_OWORD *)v41 = v44;
              v16 = v45[1];
LABEL_44:
              v43 = v16;
              v42 = v15;
            }
LABEL_45:
            COperationStatusService::_UpdateProgressStateAndCount(
              (COperationStatusService *)v13,
              v12,
              &v30,
              v31,
              &v31[1]);
            v3 = v30;
            goto LABEL_46;
          }
          v17 = &v34;
LABEL_43:
          v18 = (_OWORD *)COperationStatusService::_MinProgressRatio(v13, v17, &v44, v41);
          v15 = v18[1];
          *(_OWORD *)v41 = *v18;
          v16 = v18[2];
          goto LABEL_44;
        }
        v13 = (unsigned int)(v12 - 4);
        if ( v12 != TBPF_ERROR )
        {
          if ( v3 != TBPF_PAUSED )
          {
            v14 = ((v3 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_32;
          }
          v17 = &v33;
          goto LABEL_43;
        }
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[3].QueryInterface)(v11, &v39);
        if ( updated >= 0 )
        {
          if ( v39 == (_DWORD)pv )
            goto LABEL_33;
          goto LABEL_45;
        }
      }
LABEL_46:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
      goto LABEL_47;
    }
LABEL_49:
    if ( updated >= 0 )
    {
      v19 = v32;
      updated = COperationStatusService::_UpdateTaskbarProgress(
                  (COperationStatusService *)((char *)v32 - 56),
                  v3,
                  v41[0],
                  v41[1]);
      if ( updated >= 0 )
      {
        if ( v29 )
        {
          pv = 0LL;
          if ( v7 < v10 )
          {
            _mm_lfence();
            v20 = *(__int64 **)(v46 + 8 * v7);
            CoTaskMemFree(0LL);
            v21 = *v20;
            if ( v3 == TBPF_ERROR )
              v22 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v21 + 200))(v20, &pv);
            else
              v22 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v21 + 192))(v20, &pv);
            v6 = v31[1];
            updated = v22;
            v5 = v31[0];
            v3 = v30;
          }
          if ( updated >= 0 && pv )
            goto LABEL_66;
          if ( v6 )
          {
            switch ( v3 )
            {
              case TBPF_INDETERMINATE:
LABEL_64:
                v5 = v6;
                break;
              case TBPF_NORMAL:
                v5 += v6;
                break;
              case TBPF_PAUSED:
                v3 = TBPF_INDETERMINATE;
                goto LABEL_64;
            }
          }
          CoTaskMemFree(pv);
          updated = COperationStatusService::_GetWindowTitle(v23, v3, v5, v24, (unsigned __int64)v28, (LPWSTR *)&pv);
LABEL_66:
          if ( updated >= 0 )
          {
            v25 = (const WCHAR *)pv;
            HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v19 - 56));
            if ( SetWindowTextW(HWND, v25) )
              updated = 0;
            else
              updated = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
LABEL_72:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v46);
  return (unsigned int)updated;
}
