/*
 * XREFs of ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x180388ED4
 * Callers:
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x180386998 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microso.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180385A88 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ??0?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIUnknown@@@1234@Upermission@01234@@Z @ 0x180387034 (--0-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Founda.c)
 */

__int64 __fastcall CAgileEnumerableObjectCollection::RuntimeClassInitialize(CAgileEnumerableObjectCollection *this)
{
  __int64 *v1; // rdi
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax

  v1 = (__int64 *)((char *)this + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((__int64 *)this + 5);
  v2 = 0;
  *v1 = 0LL;
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3
    && (v4 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>((__int64)v3)) != 0 )
  {
    *v1 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
