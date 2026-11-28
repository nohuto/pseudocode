/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180107360
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800C1638 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802B12F8 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802B2810 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x1800C1570 (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x180198054 (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x1801980E8 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1802A2040 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x1802B4E98 (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1804681D8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 __fastcall COperationStatusService::UpdateProgress(struct _DSA **this)
{
  HRESULT updated; // ebx
  enum TBPFLAG v3; // edi
  struct _DSA *v4; // rcx
  unsigned int v5; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // r12
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  IUnknown *v11; // r14
  COperationStatusService *v12; // r15
  __int64 *v13; // rbx
  __int64 v14; // rax
  HRESULT v15; // eax
  const WCHAR *v16; // rbx
  HWND HWND; // rax
  COperationStatusService *v19; // rcx
  unsigned __int64 v20; // r9
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  bool v23; // zf
  unsigned __int64 v24; // rcx
  char *v25; // rdx
  _OWORD *v26; // rax
  enum TBPFLAG v27; // esi
  unsigned int *v28; // [rsp+28h] [rbp-E0h]
  char v29; // [rsp+48h] [rbp-C0h]
  TBPFLAG v30; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  COperationStatusService *v32; // [rsp+58h] [rbp-B0h]
  char v33; // [rsp+60h] [rbp-A8h] BYREF
  char v34; // [rsp+90h] [rbp-78h] BYREF
  char v35; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v36[8]; // [rsp+F0h] [rbp-18h] BYREF
  LPCWSTR lpString; // [rsp+F8h] [rbp-10h] BYREF
  int v38; // [rsp+100h] [rbp-8h] BYREF
  int v39; // [rsp+104h] [rbp-4h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v41[2]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v42; // [rsp+120h] [rbp+18h]
  __int128 v43; // [rsp+130h] [rbp+28h]
  __int128 v44; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v45[2]; // [rsp+150h] [rbp+48h] BYREF
  __int128 v46; // [rsp+160h] [rbp+58h]
  __int64 v47; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  __int64 v50; // [rsp+188h] [rbp+80h]

  v32 = (COperationStatusService *)this;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              this + 11,
              &v47);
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
      LODWORD(lpString) = *ItemPtr;
    else
      LODWORD(lpString) = -1;
    v9 = 0LL;
    v10 = v48;
    if ( v48 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_31;
        v36[0] = 0;
        v11 = *(IUnknown **)(v47 + 8 * v9);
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
LABEL_16:
        if ( ++v9 >= v10 )
        {
          v5 = v31[0];
          v6 = v31[1];
          goto LABEL_18;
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
      {
LABEL_15:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
        goto LABEL_16;
      }
      memset_0(&v44, 0, 0x30uLL);
      if ( v38 == 2 )
        goto LABEL_60;
      if ( v38 > 3 )
      {
        if ( v38 <= 5 )
        {
          v27 = TBPF_PAUSED;
          goto LABEL_14;
        }
        if ( v38 <= 8 )
          goto LABEL_61;
        switch ( v38 )
        {
          case 9:
LABEL_60:
            v27 = TBPF_ERROR;
            goto LABEL_14;
          case 10:
LABEL_61:
            v27 = TBPF_NORMAL;
            goto LABEL_14;
          case 11:
            goto LABEL_60;
        }
      }
      v27 = TBPF_INDETERMINATE;
LABEL_14:
      v28 = (unsigned int *)&v45[1];
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, unsigned __int64 *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v44,
                  (char *)&v44 + 8,
                  v45);
      if ( updated < 0 )
        goto LABEL_15;
      v24 = (unsigned int)(v27 - 1);
      if ( v27 == TBPF_INDETERMINATE )
      {
        if ( v3 != TBPF_NORMAL )
          goto LABEL_38;
        v25 = &v35;
      }
      else
      {
        v24 = (unsigned int)(v27 - 2);
        if ( v27 == TBPF_NORMAL )
        {
          if ( v3 != TBPF_NORMAL )
          {
            v23 = v3 == TBPF_ERROR;
LABEL_41:
            if ( v23 )
              goto LABEL_38;
            goto LABEL_36;
          }
          v25 = &v34;
        }
        else
        {
          v24 = (unsigned int)(v27 - 4);
          if ( v27 == TBPF_ERROR )
          {
            updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[3].QueryInterface)(v11, &v39);
            if ( updated < 0 )
              goto LABEL_15;
            if ( v39 != (_DWORD)lpString )
              goto LABEL_38;
LABEL_36:
            v21 = *(_OWORD *)v45;
            *(_OWORD *)v41 = v44;
            v22 = v46;
LABEL_37:
            v43 = v22;
            v42 = v21;
LABEL_38:
            COperationStatusService::_UpdateProgressStateAndCount(
              (COperationStatusService *)v24,
              v27,
              &v30,
              v31,
              &v31[1]);
            v3 = v30;
            goto LABEL_15;
          }
          if ( v3 != TBPF_PAUSED )
          {
            v23 = ((v3 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_41;
          }
          v25 = &v33;
        }
      }
      v26 = (_OWORD *)COperationStatusService::_MinProgressRatio(v24, v25, &v44, v41);
      v21 = v26[1];
      *(_OWORD *)v41 = *v26;
      v22 = v26[2];
      goto LABEL_37;
    }
LABEL_18:
    if ( updated >= 0 )
    {
      v12 = v32;
      updated = COperationStatusService::_UpdateTaskbarProgress((LPVOID *)v32 - 7, v3, v41[0], v41[1]);
      if ( updated >= 0 )
      {
        if ( v29 )
        {
          lpString = 0LL;
          if ( v7 < v10 )
          {
            _mm_lfence();
            v13 = *(__int64 **)(v47 + 8 * v7);
            CoTaskMemFree(0LL);
            v14 = *v13;
            if ( v3 == TBPF_ERROR )
              v15 = (*(__int64 (__fastcall **)(__int64 *, LPCWSTR *))(v14 + 200))(v13, &lpString);
            else
              v15 = (*(__int64 (__fastcall **)(__int64 *, LPCWSTR *))(v14 + 192))(v13, &lpString);
            v6 = v31[1];
            updated = v15;
            v5 = v31[0];
            v3 = v30;
          }
          if ( updated >= 0 && lpString )
            goto LABEL_27;
          if ( !v6 )
            goto LABEL_35;
          if ( v3 != TBPF_INDETERMINATE )
          {
            if ( v3 == TBPF_NORMAL )
            {
              v5 += v6;
              goto LABEL_35;
            }
            if ( v3 != TBPF_PAUSED )
            {
LABEL_35:
              CoTaskMemFree((LPVOID)lpString);
              updated = COperationStatusService::_GetWindowTitle(
                          v19,
                          v3,
                          v5,
                          v20,
                          (unsigned __int64)v28,
                          (LPWSTR *)&lpString);
LABEL_27:
              if ( updated >= 0 )
              {
                v16 = lpString;
                HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v12 - 56));
                if ( SetWindowTextW(HWND, v16) )
                  updated = 0;
                else
                  updated = ResultFromKnownLastError();
              }
              CoTaskMemFree((LPVOID)lpString);
              goto LABEL_31;
            }
            v3 = TBPF_INDETERMINATE;
          }
          v5 = v6;
          goto LABEL_35;
        }
      }
    }
  }
LABEL_31:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v47);
  return (unsigned int)updated;
}
