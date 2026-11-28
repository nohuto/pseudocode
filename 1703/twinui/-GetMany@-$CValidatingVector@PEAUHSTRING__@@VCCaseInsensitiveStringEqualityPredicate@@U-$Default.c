/*
 * XREFs of ?GetMany@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180451950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::GetMany(
        CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *this,
        unsigned int uStartIndex,
        unsigned int cCapacity,
        HSTRING__ **prgItems,
        unsigned int *pcActual)
{
  return Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
           this->_spVector.ptr_,
           uStartIndex,
           cCapacity,
           prgItems,
           pcActual);
}
