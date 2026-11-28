/*
 * XREFs of ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x18046F4D8
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18046EDB0 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1804709E8 (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 */

int __fastcall CLocalMetadataResultsTask::_Initialize(
        CLocalMetadataResultsTask *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6,
        const unsigned __int16 *a7)
{
  int result; // eax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 184,
             (__int64)a7,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
    return CResultsTaskBase::_Initialize(this, a2, a3, a4, a5, a6);
  return result;
}
