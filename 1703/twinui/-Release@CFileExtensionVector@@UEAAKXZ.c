/*
 * XREFs of ?Release@CFileExtensionVector@@UEAAKXZ @ 0x180452D10
 * Callers:
 *     ?Release@CFileExtensionVector@@W7EAAKXZ @ 0x1801383A0 (-Release@CFileExtensionVector@@W7EAAKXZ.c)
 *     ?Release@CFileExtensionVector@@WBA@EAAKXZ @ 0x1801383B0 (-Release@CFileExtensionVector@@WBA@EAAKXZ.c)
 *     ?Release@CFileExtensionVector@@WDA@EAAKXZ @ 0x1801383C0 (-Release@CFileExtensionVector@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileExtensionVector::Release(CFileExtensionVector *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
