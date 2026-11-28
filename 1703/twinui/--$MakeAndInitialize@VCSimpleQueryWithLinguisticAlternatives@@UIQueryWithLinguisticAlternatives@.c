/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1803DBAA4
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1803DAD60 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x1803DBB74 (--0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1803DBD8C (-RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        IQueryWithLinguisticAlternatives **ppvObject,
        const wchar_t **arg1,
        unsigned int *arg2,
        unsigned int *arg3,
        const wchar_t *const **arg4,
        unsigned int *arg5)
{
  CSimpleQueryWithLinguisticAlternatives *v8; // rbx
  CSimpleQueryWithLinguisticAlternatives *v11; // rax
  int v12; // edi
  CSimpleQueryWithLinguisticAlternatives *v13; // rax

  *ppvObject = 0LL;
  v8 = 0LL;
  v11 = (CSimpleQueryWithLinguisticAlternatives *)operator new(0x68uLL, &std::nothrow);
  if ( v11 )
  {
    CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives(v11);
    v8 = v13;
    v12 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(v13, *arg1, *arg2, *arg3, *arg4, *arg5);
    if ( v12 >= 0 )
      v12 = v8->QueryInterface(v8, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7, (void **)ppvObject);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
    v8->Release(v8);
  return (unsigned int)v12;
}
