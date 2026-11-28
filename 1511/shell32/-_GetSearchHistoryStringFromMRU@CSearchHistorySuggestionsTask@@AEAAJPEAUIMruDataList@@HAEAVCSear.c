/*
 * XREFs of ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x1804E8FC8
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804E90D8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804E8408 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
        const unsigned __int16 **this,
        struct IMruDataList *a2,
        unsigned int a3,
        struct CSearchHistoryString *a4,
        bool *a5)
{
  SIZE_T v9; // rcx
  unsigned __int16 *v10; // rbx
  int String; // edi
  void *v13; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-50h] BYREF

  if ( (*(int (__fastcall **)(struct IMruDataList *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 64LL))(a2, a3, 0LL, &v13) < 0 )
  {
    String = 0;
    *a5 = 0;
  }
  else
  {
    v9 = (unsigned int)v13;
    *a5 = 1;
    v10 = 0LL;
    v14 = 0LL;
    if ( is_mul_ok(v9, 1uLL) )
    {
      String = CTCoAllocPolicy::Alloc((void *)v9, 1, v9, (void **)&v14);
      if ( String < 0 )
      {
        v10 = v14;
      }
      else
      {
        v10 = v14;
        String = (*(__int64 (__fastcall **)(struct IMruDataList *, _QWORD, unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   a3,
                   v14,
                   (unsigned int)v13);
        if ( String >= 0 )
        {
          if ( v10[((unsigned int)v13 >> 1) - 1] )
            String = -2147024809;
          else
            String = CSearchHistoryString::FromQueryString(a4, this[15], v10);
        }
      }
    }
    else
    {
      String = -2147024362;
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)String;
}
