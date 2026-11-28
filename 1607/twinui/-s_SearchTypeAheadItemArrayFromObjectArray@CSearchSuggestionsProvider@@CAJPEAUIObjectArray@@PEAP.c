/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1804C2E34
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_1c0294cfe30184ca392c593963e573a4_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_1c0294cfe30184ca392c593963e573a4_@@@Z @ 0x1804C1B48 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_1c0294cfe30184ca392c593963e5.c)
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_47ce1eee3e1af3055c85255f4efdb1a0_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_47ce1eee3e1af3055c85255f4efdb1a0_@@@Z @ 0x1804C1BEC (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_47ce1eee3e1af3055c85255f4efd.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1804C2F50 (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAh.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
        struct IObjectArray *a1,
        struct SEARCH_TYPEAHEAD_ITEM **a2,
        unsigned int *a3)
{
  struct ISearchTypeAheadResult *v3; // rbx
  struct IObjectArrayVtbl *lpVtbl; // rax
  int v7; // edi
  unsigned int v8; // esi
  struct ISearchTypeAheadResult *v9; // r15
  unsigned int i; // r14d
  struct SEARCH_TYPEAHEAD_ITEM **v11; // rax
  void *v13; // [rsp+70h] [rbp+40h] BYREF
  struct SEARCH_TYPEAHEAD_ITEM **v14; // [rsp+78h] [rbp+48h]
  struct ISearchTypeAheadResult *v15; // [rsp+80h] [rbp+50h] BYREF

  v14 = a2;
  v3 = 0LL;
  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, void **))lpVtbl->GetCount)(a1, &v13);
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    if ( is_mul_ok((unsigned int)v13, 0x40uLL) )
    {
      v7 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v13, 1, (unsigned __int64)(unsigned int)v13 << 6, (void **)&v15);
      if ( v7 < 0 )
      {
        v3 = v15;
      }
      else
      {
        v8 = 0;
        v9 = v15;
        for ( i = 0; i < (unsigned int)v13; ++i )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct ISearchTypeAheadResult **))a1->lpVtbl->GetAt)(
                 a1,
                 i,
                 &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
                 &v15) >= 0
            && CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
                 v15,
                 (struct ISearchTypeAheadResult *)((char *)v9 + 64 * (unsigned __int64)v8)) >= 0 )
          {
            ++v8;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
        v11 = v14;
        *a3 = v8;
        *v11 = v9;
      }
    }
    else
    {
      v7 = -2147024362;
    }
    CoTaskMemFree(v3);
  }
  return (unsigned int)v7;
}
