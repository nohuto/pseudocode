/*
 * XREFs of ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x1803A6474
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1803A63A4 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives(
        CSimpleQueryWithLinguisticAlternatives *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (CSimpleQueryWithLinguisticAlternatives_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::`vftable'{for `Microsoft::WRL::FtmBase'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryWithLinguisticAlternatives>::IQueryWithLinguisticAlternatives::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryWithLinguisticAlternatives>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryWithLinguisticAlternatives>'};
  this->refcount_ = 1;
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (CSimpleQueryWithLinguisticAlternatives_vtbl *)CSimpleQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::FtmBase'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryWithLinguisticAlternatives>::IQueryWithLinguisticAlternatives::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryWithLinguisticAlternatives>_vtbl *)CSimpleQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryWithLinguisticAlternatives>'};
  this->_spszQuery._pszStringData = 0LL;
  this->_spszQuery._cchStringData = 0LL;
  this->_spszQuery._cchStringDataCapacity = 0LL;
  this->_spAlternativesAsStringArray._parray = 0LL;
  this->_spAlternativesAsStringArray._celem = 0LL;
  this->_spAlternativesAsStringArray._parrayT = 0LL;
  this->_spAlternativesAsStringArray._celemCapacity = 0LL;
}
