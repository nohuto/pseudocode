/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804EAD00
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804EA930 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x180461370 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x1804E5FA0 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x1804EA158 (-IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x1804EA1EC (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z @ 0x1804EA2DC (-IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x1804EA6D0 (--1CSearchHistoryString@@QEAA@XZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x1804EAC04 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804ED2A0 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::_SearchForMruItems(
        CSearchHistorySuggestionsTask *this,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // r9
  const unsigned __int16 *v4; // r8
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r14
  const unsigned __int16 *v8; // rcx
  int MruList; // eax
  __int64 v10; // rbx
  unsigned int v11; // eax
  bool v12; // r13
  unsigned int v13; // r12d
  int SearchHistoryStringFromMRU; // eax
  unsigned __int64 i; // rsi
  int v16; // edi
  __int64 v17; // r8
  int v18; // edx
  _QWORD *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rsi
  bool *v23; // [rsp+20h] [rbp-49h]
  unsigned int v24; // [rsp+30h] [rbp-39h]
  int v25[2]; // [rsp+38h] [rbp-31h] BYREF
  struct IMruDataList *v26; // [rsp+40h] [rbp-29h] BYREF
  __int128 v27; // [rsp+48h] [rbp-21h] BYREF
  int v28; // [rsp+58h] [rbp-11h]
  __int64 v29; // [rsp+60h] [rbp-9h] BYREF
  bool v30; // [rsp+68h] [rbp-1h]
  char v31; // [rsp+69h] [rbp+0h]
  unsigned int v32; // [rsp+6Ch] [rbp+3h]
  int v33; // [rsp+70h] [rbp+7h]
  CSearchHistoryString *v34; // [rsp+78h] [rbp+Fh]
  bool v35; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v36; // [rsp+D8h] [rbp+6Fh]
  _QWORD *v37; // [rsp+E0h] [rbp+77h]
  bool v38; // [rsp+E8h] [rbp+7Fh] BYREF

  v37 = (_QWORD *)a3;
  v36 = a2;
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 19);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 18);
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 17);
  v7 = 0LL;
  v8 = (const unsigned __int16 *)*((_QWORD *)this + 15);
  v26 = 0LL;
  MruList = CreateMruList(v8, v6, v4, v3, (HKEY)v23, (void **)&v26);
  LODWORD(v10) = MruList;
  if ( MruList < 0 )
  {
    if ( MruList == -2147024846 )
      LODWORD(v10) = 0;
  }
  else
  {
    v11 = 0;
    v12 = 1;
    v24 = 0;
    v13 = 0;
    v38 = 1;
    do
    {
      if ( !v12 || v11 >= *((_DWORD *)this + 32) )
        break;
      v28 = 0;
      v27 = 0LL;
      SearchHistoryStringFromMRU = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                                     (const unsigned __int16 **)this,
                                     v26,
                                     v13,
                                     (struct CSearchHistoryString *)&v27,
                                     &v38);
      v12 = v38;
      v10 = SearchHistoryStringFromMRU;
      if ( SearchHistoryStringFromMRU >= 0 && v38 )
      {
        for ( i = 0LL; ; ++i )
        {
          if ( v10 < 0 || i >= *((_QWORD *)this + 11) )
          {
            v7 = 0LL;
            goto LABEL_30;
          }
          v16 = 0;
          v25[0] = 0;
          v35 = 0;
          v34 = (CSearchHistoryString *)(v7 + *v36);
          if ( CSearchHistoryString::IsCompletedBy(v34, (const struct CSearchHistoryString *)&v27, &v35) )
            break;
          if ( CSearchHistoryString::IsCompletedWithEditDistance(
                 v34,
                 *((const unsigned __int16 **)this + 15),
                 (const struct CSearchHistoryString *)&v27,
                 v25) )
          {
            v16 = v25[0];
            break;
          }
          v7 += 24LL;
        }
        v7 = 0LL;
        v18 = 0;
        *(_QWORD *)v25 = 0LL;
        if ( v16 > 0 )
          v18 = 8;
        LODWORD(v10) = CProviderTypeAheadResult::CreateInstance(v27, v18 | 2u, v17, v25);
        if ( (int)v10 >= 0 )
        {
          if ( !v16
            && CSearchHistoryString::IsExactCompletion(
                 (const WCHAR **)(*v36 + 24 * i),
                 *((const unsigned __int16 **)this + 15),
                 (LPCWCH *)&v27) )
          {
            LOBYTE(v7) = 1;
          }
          Microsoft::WRL::WeakRef::WeakRef(&v29, (__int64 *)v25);
          v30 = v35;
          v31 = v7;
          v32 = v13;
          v33 = v16;
          if ( (_BYTE)v7 && !v16 )
            ++v24;
          v19 = v37;
          LODWORD(v10) = 0;
          v20 = v37[1];
          if ( v20 != v37[3]
            || (LODWORD(v10) = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                                 (__int64)v37,
                                 v20 + 1),
                (int)v10 >= 0) )
          {
            ++v19[1];
            v21 = *v19 - 24LL + 24LL * v19[1];
            if ( v21 )
            {
              Microsoft::WRL::WeakRef::WeakRef((__int64 *)v21, &v29);
              *(_BYTE *)(v21 + 8) = v35;
              *(_BYTE *)(v21 + 9) = v7;
              *(_DWORD *)(v21 + 12) = v13;
              *(_DWORD *)(v21 + 16) = v16;
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
          v7 = 0LL;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v25);
      }
LABEL_30:
      ++v13;
      CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v27);
      v11 = v24;
    }
    while ( (int)v10 >= 0 );
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v26);
  return (unsigned int)v10;
}
