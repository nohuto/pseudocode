/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1803A63A4
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1803A5640 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x1803A6474 (--0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1803A668C (-RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        IQueryWithLinguisticAlternatives **result,
        const wchar_t **<args_0>,
        unsigned int *<args_1>,
        unsigned int *<args_2>,
        const wchar_t *const **<args_3>,
        unsigned int *<args_4>)
{
  CSimpleQueryWithLinguisticAlternatives *v10; // rax
  int v11; // edi
  CSimpleQueryWithLinguisticAlternatives *v12; // rax
  CSimpleQueryWithLinguisticAlternatives *v13; // rbx

  *result = 0LL;
  v10 = (CSimpleQueryWithLinguisticAlternatives *)operator new(0x78uLL, &std::nothrow);
  if ( v10 )
  {
    CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives(v10);
    v13 = v12;
    v11 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
            v12,
            *<args_0>,
            *<args_1>,
            *<args_2>,
            *<args_3>,
            *<args_4>);
    if ( v11 >= 0 )
      v11 = v13->QueryInterface(v13, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7, (void **)result);
    if ( v13 )
      v13->Release(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
