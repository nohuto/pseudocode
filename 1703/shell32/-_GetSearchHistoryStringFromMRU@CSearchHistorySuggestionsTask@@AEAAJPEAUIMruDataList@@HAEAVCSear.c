/*
 * XREFs of ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18046BC90
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18046BD90 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x18046AFE4 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
        const unsigned __int16 **this,
        struct IMruDataList *a2,
        unsigned int a3,
        struct CSearchHistoryString *a4,
        bool *a5)
{
  unsigned __int64 v9; // rcx
  SIZE_T v10; // rax
  unsigned __int64 v11; // kr00_8
  unsigned __int16 *v12; // rbx
  signed int String; // edi
  int v14; // eax
  unsigned __int16 v15; // r8
  void *v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-40h] BYREF

  if ( (*(int (__fastcall **)(struct IMruDataList *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 64LL))(a2, a3, 0LL, &v17) < 0 )
  {
    String = 0;
    *a5 = 0;
  }
  else
  {
    v9 = (unsigned int)v17;
    v11 = (unsigned int)v17;
    v10 = (unsigned int)v17;
    *a5 = 1;
    v12 = 0LL;
    v18 = 0LL;
    if ( is_mul_ok(v11, 1uLL) )
    {
      v14 = CTCoAllocPolicy::Alloc((void *)v9, 1, v10, (void **)&v18);
      v12 = v18;
      String = v14;
      if ( v14 >= 0 )
      {
        String = (*(__int64 (__fastcall **)(struct IMruDataList *, _QWORD, unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   a3,
                   v18,
                   (unsigned int)v17);
        if ( String >= 0 )
        {
          v15 = v12[((unsigned int)v17 >> 1) - 1];
          String = v15 != 0 ? 0x80070057 : 0;
          if ( !v15 )
            String = CSearchHistoryString::FromQueryString(a4, this[15], v12);
        }
      }
    }
    else
    {
      String = -2147024362;
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)String;
}
