/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804E8CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800BB6C4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804E8408 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x1804E8834 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804E90D8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18051DCB4 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  _DWORD *v6; // rax
  unsigned __int64 v7; // r14
  char *v8; // r15
  int v9; // esi
  unsigned __int64 v10; // rbx
  CSearchHistoryString *v11; // rdi
  int String; // eax
  const struct _GUID *v13; // rdx
  char *v14; // rdx
  unsigned int v15; // ecx
  unsigned __int64 v16; // r12
  __int64 v17; // r15
  int v18; // eax
  int QueryId; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  __int64 v22; // rbx
  char v24; // [rsp+30h] [rbp-40h]
  void *v25; // [rsp+38h] [rbp-38h] BYREF
  void *v26; // [rsp+40h] [rbp-30h] BYREF
  char *v27; // [rsp+48h] [rbp-28h] BYREF
  DWORD Status[2]; // [rsp+50h] [rbp-20h]
  unsigned __int64 v29; // [rsp+58h] [rbp-18h]
  LPVOID pv; // [rsp+60h] [rbp-10h]
  __int64 v31; // [rsp+68h] [rbp-8h]

  v1 = *((_QWORD *)this + 11);
  v3 = 24 * v1;
  if ( !is_mul_ok(v1, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v8 = (char *)(v6 + 2);
    *v6 = v1;
    v27 = (char *)(v6 + 2);
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)(v6 + 2),
      24LL,
      v1,
      (void (__fastcall *)(PiiSafeKnownFolder *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v8 = 0LL;
    v27 = 0LL;
  }
  v26 = v8;
  if ( v8 )
  {
    v9 = 0;
    v10 = 0LL;
    v11 = (CSearchHistoryString *)v8;
    do
    {
      if ( v10 >= *((_QWORD *)this + 11) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 v11,
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v10++));
      v11 = (CSearchHistoryString *)((char *)v11 + 24);
      v9 = String;
    }
    while ( String >= 0 );
    if ( v9 >= 0 )
    {
      *(_QWORD *)Status = 0LL;
      v29 = 0LL;
      pv = 0LL;
      v31 = 0LL;
      v9 = CSearchHistorySuggestionsTask::_SearchForMruItems(this);
      if ( v9 >= 0 )
      {
        v24 = 0;
        v26 = 0LL;
        v9 = CEnumerableObjectCollection::CreateInstance(4, v13, &v26);
        if ( v9 >= 0 )
        {
          v14 = *(char **)Status;
          v15 = 0;
          LODWORD(v25) = 0;
          v16 = 0LL;
          v17 = 0LL;
          do
          {
            if ( v16 >= *((unsigned int *)this + 32) || v16 >= v29 || v15 >= 2 )
              break;
            v18 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, *(_QWORD *)&v14[v17]);
            v14 = *(char **)Status;
            v9 = v18;
            v15 = (unsigned int)v25;
            if ( *(int *)(v17 + *(_QWORD *)Status + 16) > 0 )
            {
              v15 = (_DWORD)v25 + 1;
              LODWORD(v25) = (_DWORD)v25 + 1;
            }
            ++v16;
            v17 += 24LL;
          }
          while ( v18 >= 0 );
          v8 = v27;
          if ( v9 >= 0 )
          {
            v25 = 0LL;
            v9 = -2147467259;
            if ( *((_QWORD *)this + 9) )
            {
              v9 = CMarshaledInterface::_Unmarshal(
                     (CSearchHistorySuggestionsTask *)((char *)this + 72),
                     &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                     &v25,
                     1);
              if ( v9 >= 0 )
              {
                ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v27, (__int64)v26);
                (*(void (__fastcall **)(void *, _QWORD, _QWORD, char *, __int128 *))(*(_QWORD *)v25 + 24LL))(
                  v25,
                  *((_QWORD *)this + 14),
                  *((_QWORD *)this + 15),
                  v27,
                  &TOID_SearchHistoryResults);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  QueryId = GetQueryId(*((const unsigned __int16 **)this + 14));
                  Template_q(v20, &TypeAhead_SearchHistoryResults_Stop, QueryId);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v26);
      }
      v21 = *(char **)Status;
      if ( *(_QWORD *)Status )
      {
        if ( v29 )
        {
          v22 = 0LL;
          do
          {
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21[v22]);
            v21 = *(char **)Status;
            ++v7;
            v22 += 24LL;
          }
          while ( v7 < v29 );
        }
        CoTaskMemFree(v21);
      }
    }
    `vector destructor iterator'(
      v8,
      24LL,
      *((_DWORD *)v8 - 2),
      (void (__fastcall *)(char *))CSearchHistoryString::~CSearchHistoryString);
    CZeroInitNew::operator delete(v8 - 8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
