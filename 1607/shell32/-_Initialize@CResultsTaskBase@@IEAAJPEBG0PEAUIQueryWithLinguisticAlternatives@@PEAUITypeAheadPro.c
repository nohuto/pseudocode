/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1804ED09C
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EA7E0 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x1804EBCD0 (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x1804EB01C (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CResultsTaskBase::_Initialize(
        CResultsTaskBase *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6)
{
  unsigned int v7; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rdx
  LPVOID *v18; // rdx
  __int64 v19; // rdx
  unsigned __int16 **v20; // rdx
  const WCHAR *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-20h]
  __int64 v26; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v27; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+80h] [rbp+40h] BYREF
  const unsigned __int16 *v29; // [rsp+90h] [rbp+50h]
  LPVOID pv; // [rsp+98h] [rbp+58h] BYREF

  v29 = a3;
  v7 = 0;
  v28 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v28);
    v7 = v28;
  }
  v10 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
          (__int64)this + 80,
          v7 + 1);
  if ( v10 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 14));
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a2, v14, v25, (char **)this + 14);
    if ( v10 >= 0 )
    {
      v15 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a2, (unsigned __int16 **)&pv);
      v16 = 0;
      v10 = v15;
      if ( v15 >= 0 )
      {
        v17 = *((_QWORD *)this + 11);
        if ( v17 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                    (__int64)this + 80,
                    v17 + 1) >= 0 )
        {
          v18 = (LPVOID *)(*((_QWORD *)this + 10) + 8 * (*((_QWORD *)this + 11))++);
          if ( v18 )
            *v18 = pv;
        }
        do
        {
          if ( v16 >= v28 )
            break;
          pv = 0LL;
          CoTaskMemFree(0LL);
          v10 = (*(__int64 (__fastcall **)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL))(
                  a4,
                  v16,
                  &pv);
          if ( v10 >= 0 )
          {
            v10 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((WCHAR *)pv, &v27);
            if ( v10 >= 0 )
            {
              v19 = *((_QWORD *)this + 11);
              if ( v19 != *((_QWORD *)this + 13)
                || (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                          (__int64)this + 80,
                          v19 + 1) >= 0 )
              {
                v20 = (unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * (*((_QWORD *)this + 11))++);
                if ( v20 )
                  *v20 = v27;
              }
              v27 = 0LL;
            }
          }
          CoTaskMemFree(pv);
          ++v16;
        }
        while ( v10 >= 0 );
        v21 = v29;
        if ( v10 >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 15));
          do
            ++v13;
          while ( v21[v13] );
          v10 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, v21, v13, v26, (char **)this + 15);
          if ( v10 >= 0 )
          {
            v10 = CMarshaledInterface::Marshal(
                    (__int64 *)this + 9,
                    &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                    (IUnknown *)a5,
                    1);
            if ( v10 >= 0 )
              *((_DWORD *)this + 32) = a6;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
