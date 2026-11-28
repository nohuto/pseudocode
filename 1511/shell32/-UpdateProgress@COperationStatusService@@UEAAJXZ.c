/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180163E20
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800C40A0 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180369D58 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18036B28C (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x1800C3FC0 (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18021D19C (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18021D23C (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18035A52C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x18036DDC4 (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1804E4AB0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 __fastcall COperationStatusService::UpdateProgress(COperationStatusService *this)
{
  COperationStatusService *v1; // r15
  HRESULT updated; // ebx
  enum TBPFLAG v3; // esi
  struct _DSA *v4; // rcx
  TBPFLAG v5; // edi
  unsigned int v6; // r14d
  unsigned __int64 v7; // r12
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r13
  IUnknown *v11; // r15
  __int64 *v12; // rdi
  __int64 v13; // rax
  HRESULT v14; // eax
  const WCHAR *v15; // rbx
  HWND HWND; // rax
  COperationStatusService *v18; // rcx
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  bool v22; // zf
  unsigned __int64 v23; // rcx
  char *v24; // rdx
  _OWORD *v25; // rax
  enum TBPFLAG v26; // r14d
  BOOL *SecuritySet; // [rsp+28h] [rbp-E0h]
  char v28; // [rsp+48h] [rbp-C0h]
  unsigned int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  TBPFLAG v30[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-B0h]
  COperationStatusService *v32; // [rsp+60h] [rbp-A8h]
  char v33; // [rsp+68h] [rbp-A0h] BYREF
  char v34; // [rsp+98h] [rbp-70h] BYREF
  char v35; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v36[8]; // [rsp+F8h] [rbp-10h] BYREF
  LPCWSTR lpString; // [rsp+100h] [rbp-8h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+0h] BYREF
  int v39; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v40[2]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v41; // [rsp+128h] [rbp+20h]
  __int128 v42; // [rsp+138h] [rbp+30h]
  int v43; // [rsp+148h] [rbp+40h] BYREF
  __int128 v44; // [rsp+150h] [rbp+48h] BYREF
  BOOL v45[4]; // [rsp+160h] [rbp+58h] BYREF
  __int128 v46; // [rsp+170h] [rbp+68h]
  __int64 v47; // [rsp+180h] [rbp+78h] BYREF
  unsigned __int64 v48; // [rsp+188h] [rbp+80h]
  __int64 v49; // [rsp+190h] [rbp+88h]
  __int64 v50; // [rsp+198h] [rbp+90h]

  v32 = this;
  v1 = this;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (char *)this + 88,
              &v47);
  if ( updated >= 0 )
  {
    v30[1] = TBPF_NOPROGRESS;
    v3 = TBPF_NOPROGRESS;
    memset_0(v40, 0, 0x30uLL);
    v4 = (struct _DSA *)*((_QWORD *)v1 + 19);
    v5 = TBPF_NOPROGRESS;
    v30[0] = TBPF_NOPROGRESS;
    v6 = 0;
    v29 = 0;
    v7 = 0LL;
    v28 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, 0);
    if ( ItemPtr )
      LODWORD(lpString) = *ItemPtr;
    else
      LODWORD(lpString) = -1;
    v9 = 0LL;
    v10 = v48;
    v31 = 0LL;
    if ( v48 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_31;
        v36[0] = 0;
        v11 = *(IUnknown **)(v47 + 8 * v9);
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[5].QueryInterface)(v11, &v43);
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
        v9 = v31 + 1;
        v31 = v9;
        if ( v9 >= v10 )
        {
          v5 = v30[0];
          v6 = v29;
          v1 = v32;
          goto LABEL_18;
        }
      }
      if ( v28 )
      {
        if ( v7 < v10 )
          v7 = v10;
      }
      else
      {
        v7 = v31;
        v28 = 1;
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
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        goto LABEL_16;
      }
      memset_0(&v44, 0, 0x30uLL);
      if ( v43 == 2 )
        goto LABEL_60;
      if ( v43 > 3 )
      {
        if ( v43 <= 5 )
        {
          v26 = TBPF_PAUSED;
          goto LABEL_14;
        }
        if ( v43 <= 8 )
          goto LABEL_61;
        switch ( v43 )
        {
          case 9:
LABEL_60:
            v26 = TBPF_ERROR;
            goto LABEL_14;
          case 10:
LABEL_61:
            v26 = TBPF_NORMAL;
            goto LABEL_14;
          case 11:
            goto LABEL_60;
        }
      }
      v26 = TBPF_INDETERMINATE;
LABEL_14:
      SecuritySet = &v45[2];
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, BOOL *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v44,
                  (char *)&v44 + 8,
                  v45);
      if ( updated < 0 )
        goto LABEL_15;
      v23 = (unsigned int)(v26 - 1);
      if ( v26 == TBPF_INDETERMINATE )
      {
        if ( v3 != TBPF_NORMAL )
          goto LABEL_38;
        v24 = &v33;
      }
      else
      {
        v23 = (unsigned int)(v26 - 2);
        if ( v26 == TBPF_NORMAL )
        {
          if ( v3 != TBPF_NORMAL )
          {
            v22 = v3 == TBPF_ERROR;
LABEL_41:
            if ( v22 )
              goto LABEL_38;
            goto LABEL_36;
          }
          v24 = &v35;
        }
        else
        {
          v23 = (unsigned int)(v26 - 4);
          if ( v26 == TBPF_ERROR )
          {
            updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[3].QueryInterface)(v11, &v39);
            if ( updated < 0 )
              goto LABEL_15;
            if ( v39 != (_DWORD)lpString )
              goto LABEL_38;
LABEL_36:
            v20 = *(_OWORD *)v45;
            *(_OWORD *)v40 = v44;
            v21 = v46;
LABEL_37:
            v42 = v21;
            v41 = v20;
LABEL_38:
            COperationStatusService::_UpdateProgressStateAndCount(
              (COperationStatusService *)v23,
              v26,
              &v30[1],
              (unsigned int *const)v30,
              &v29);
            v3 = v30[1];
            goto LABEL_15;
          }
          if ( v3 != TBPF_PAUSED )
          {
            v22 = ((v3 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_41;
          }
          v24 = &v34;
        }
      }
      v25 = (_OWORD *)COperationStatusService::_MinProgressRatio(v23, v24, &v44, v40);
      v20 = v25[1];
      *(_OWORD *)v40 = *v25;
      v21 = v25[2];
      goto LABEL_37;
    }
LABEL_18:
    if ( updated >= 0 )
    {
      updated = COperationStatusService::_UpdateTaskbarProgress((LPVOID *)v1 - 7, v3, v40[0], v40[1]);
      if ( updated >= 0 )
      {
        if ( v28 )
        {
          lpString = 0LL;
          if ( v7 < v10 )
          {
            _mm_lfence();
            v12 = *(__int64 **)(v47 + 8 * v7);
            CoTaskMemFree(0LL);
            v13 = *v12;
            if ( v3 == TBPF_ERROR )
              v14 = (*(__int64 (__fastcall **)(__int64 *, LPCWSTR *))(v13 + 200))(v12, &lpString);
            else
              v14 = (*(__int64 (__fastcall **)(__int64 *, LPCWSTR *))(v13 + 192))(v12, &lpString);
            v6 = v29;
            updated = v14;
            v5 = v30[0];
            v3 = v30[1];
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
                          v18,
                          v3,
                          v5,
                          v19,
                          (unsigned __int64)SecuritySet,
                          (LPWSTR *)&lpString);
LABEL_27:
              if ( updated >= 0 )
              {
                v15 = lpString;
                HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v1 - 56));
                if ( SetWindowTextW(HWND, v15) )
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
