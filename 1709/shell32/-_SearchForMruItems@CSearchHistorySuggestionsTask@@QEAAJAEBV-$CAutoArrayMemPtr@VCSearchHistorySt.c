/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18046E510
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18046E140 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180374178 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180469758 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x18046D9B4 (-IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18046DA40 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z @ 0x18046DB28 (-IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18046E410 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180470BE4 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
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
  __int64 v9; // rbx
  unsigned int v10; // eax
  bool v11; // r13
  unsigned int v12; // r12d
  int SearchHistoryStringFromMRU; // eax
  unsigned __int64 i; // rsi
  int v15; // edi
  __int64 v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rsi
  bool *v22; // [rsp+20h] [rbp-49h]
  unsigned int v23; // [rsp+30h] [rbp-39h]
  int v24[2]; // [rsp+38h] [rbp-31h] BYREF
  struct IMruDataList *v25; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-21h] BYREF
  int v27; // [rsp+58h] [rbp-11h]
  __int64 v28; // [rsp+60h] [rbp-9h] BYREF
  bool v29; // [rsp+68h] [rbp-1h]
  char v30; // [rsp+69h] [rbp+0h]
  unsigned int v31; // [rsp+6Ch] [rbp+3h]
  int v32; // [rsp+70h] [rbp+7h]
  CSearchHistoryString *v33; // [rsp+78h] [rbp+Fh]
  bool v34; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v35; // [rsp+D8h] [rbp+6Fh]
  _QWORD *v36; // [rsp+E0h] [rbp+77h]
  bool v37; // [rsp+E8h] [rbp+7Fh] BYREF

  v36 = (_QWORD *)a3;
  v35 = a2;
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 19);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 18);
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 17);
  v7 = 0LL;
  v8 = (const unsigned __int16 *)*((_QWORD *)this + 15);
  v25 = 0LL;
  LODWORD(v9) = CreateMruList(v8, v6, v4, v3, (HKEY)v22, (void **)&v25);
  if ( (int)v9 < 0 )
  {
    if ( (_DWORD)v9 == -2147024846 )
      LODWORD(v9) = 0;
  }
  else
  {
    v10 = 0;
    v11 = 1;
    v23 = 0;
    v12 = 0;
    v37 = 1;
    do
    {
      if ( !v11 || v10 >= *((_DWORD *)this + 32) )
        break;
      v27 = 0;
      *(_OWORD *)pv = 0LL;
      SearchHistoryStringFromMRU = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                                     (const unsigned __int16 **)this,
                                     v25,
                                     v12,
                                     (struct CSearchHistoryString *)pv,
                                     &v37);
      v11 = v37;
      v9 = SearchHistoryStringFromMRU;
      if ( SearchHistoryStringFromMRU >= 0 && v37 )
      {
        for ( i = 0LL; ; ++i )
        {
          if ( v9 < 0 || i >= *((_QWORD *)this + 11) )
          {
            v7 = 0LL;
            goto LABEL_30;
          }
          v15 = 0;
          v24[0] = 0;
          v34 = 0;
          v33 = (CSearchHistoryString *)(v7 + *v35);
          if ( CSearchHistoryString::IsCompletedBy(v33, (const struct CSearchHistoryString *)pv, &v34) )
            break;
          if ( CSearchHistoryString::IsCompletedWithEditDistance(
                 v33,
                 *((const unsigned __int16 **)this + 15),
                 (const struct CSearchHistoryString *)pv,
                 v24) )
          {
            v15 = v24[0];
            break;
          }
          v7 += 24LL;
        }
        v7 = 0LL;
        *(_QWORD *)v24 = 0LL;
        v17 = 2LL;
        if ( v15 > 0 )
          v17 = 10LL;
        LODWORD(v9) = CProviderTypeAheadResult::CreateInstance(pv[0], v17, v16, v24);
        if ( (int)v9 >= 0 )
        {
          if ( !v15
            && CSearchHistoryString::IsExactCompletion(
                 (const WCHAR **)(*v35 + 24 * i),
                 *((const unsigned __int16 **)this + 15),
                 (LPCWCH *)pv) )
          {
            LOBYTE(v7) = 1;
          }
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v28, (__int64 *)v24);
          v29 = v34;
          v30 = v7;
          v31 = v12;
          v32 = v15;
          if ( (_BYTE)v7 && !v15 )
            ++v23;
          v18 = v36;
          LODWORD(v9) = 0;
          v19 = v36[1];
          if ( v19 != v36[3]
            || (LODWORD(v9) = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                                (__int64)v36,
                                v19 + 1),
                (int)v9 >= 0) )
          {
            ++v18[1];
            v20 = *v18 - 24LL + 24LL * v18[1];
            if ( v20 )
            {
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)v20, &v28);
              *(_BYTE *)(v20 + 8) = v34;
              *(_BYTE *)(v20 + 9) = v7;
              *(_DWORD *)(v20 + 12) = v12;
              *(_DWORD *)(v20 + 16) = v15;
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
          v7 = 0LL;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v24);
      }
LABEL_30:
      ++v12;
      CoTaskMemFree(pv[1]);
      CoTaskMemFree(pv[0]);
      v10 = v23;
    }
    while ( (int)v9 >= 0 );
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v25);
  return (unsigned int)v9;
}
