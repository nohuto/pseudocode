/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804EA930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804E9FC8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x1804EA3F4 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804EAD00 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180500044 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  _QWORD *v6; // rax
  unsigned __int64 v7; // rbx
  char *v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r15
  CSearchHistoryString *v11; // r12
  int String; // eax
  const struct _GUID *v13; // rdx
  char *v14; // rdx
  unsigned int v15; // r12d
  unsigned __int64 v16; // r15
  __int64 v17; // r13
  int v18; // eax
  int QueryId; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  __int64 v22; // r14
  void *v24; // [rsp+38h] [rbp-38h] BYREF
  char *v25; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v26; // [rsp+48h] [rbp-28h]
  unsigned __int64 v27; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h]
  __int64 v29; // [rsp+60h] [rbp-10h]
  void *v30; // [rsp+68h] [rbp-8h] BYREF

  v1 = *((_QWORD *)this + 11);
  v3 = 24 * v1;
  if ( !is_mul_ok(v1, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v8 = (char *)(v6 + 1);
    *v6 = v1;
    `vector constructor iterator'(
      (NULLABLESTRING *)(v6 + 1),
      24LL,
      v1,
      (void (__fastcall *)(NULLABLESTRING *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v8 = 0LL;
  }
  v25 = v8;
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
      v26 = 0LL;
      v27 = 0LL;
      pv = 0LL;
      v29 = 0LL;
      v9 = CSearchHistorySuggestionsTask::_SearchForMruItems(this);
      if ( v9 >= 0 )
      {
        v24 = 0LL;
        v9 = CEnumerableObjectCollection::CreateInstance(4, v13, &v24);
        if ( v9 >= 0 )
        {
          v14 = (char *)v26;
          v15 = 0;
          v16 = 0LL;
          v17 = 0LL;
          do
          {
            if ( v16 >= *((unsigned int *)this + 32) || v16 >= v27 || v15 >= 2 )
              break;
            v18 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v24 + 40LL))(v24, *(_QWORD *)&v14[v17]);
            v14 = (char *)v26;
            v9 = v18;
            if ( *(int *)((char *)v26 + v17 + 16) > 0 )
              ++v15;
            ++v16;
            v17 += 24LL;
          }
          while ( v18 >= 0 );
          if ( v9 >= 0 )
          {
            v30 = 0LL;
            v9 = -2147467259;
            if ( *((_QWORD *)this + 9) )
            {
              v9 = CMarshaledInterface::_Unmarshal(
                     (CSearchHistorySuggestionsTask *)((char *)this + 72),
                     &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                     &v30,
                     1);
              if ( v9 >= 0 )
              {
                ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
                  &v25,
                  (__int64)v24);
                (*(void (__fastcall **)(void *, _QWORD, _QWORD, char *, __int128 *))(*(_QWORD *)v30 + 24LL))(
                  v30,
                  *((_QWORD *)this + 14),
                  *((_QWORD *)this + 15),
                  v25,
                  &TOID_SearchHistoryResults);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  QueryId = GetQueryId(*((const unsigned __int16 **)this + 14));
                  Template_q(v20, &TypeAhead_SearchHistoryResults_Stop, QueryId);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v25);
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v30);
          }
        }
        ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v24);
      }
      v21 = (char *)v26;
      if ( v26 )
      {
        if ( v27 )
        {
          v22 = 0LL;
          do
          {
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v21[v22]);
            v21 = (char *)v26;
            ++v7;
            v22 += 24LL;
          }
          while ( v7 < v27 );
        }
        CoTaskMemFree(v21);
      }
    }
    `vector destructor iterator'(
      v8,
      24LL,
      *((_QWORD *)v8 - 1),
      (void (__fastcall *)(char *))CSearchHistoryString::~CSearchHistoryString);
    CZeroInitNew::operator delete(v8 - 8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
