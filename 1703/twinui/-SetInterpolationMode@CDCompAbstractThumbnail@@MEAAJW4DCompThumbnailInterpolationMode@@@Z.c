/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x18024A890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetInterpolationMode(
        CDCompAbstractThumbnail *this,
        DCompThumbnailInterpolationMode mode)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  v5 = 0;
  if ( HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable) == mode )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(long double *))(*(_QWORD *)&this[-1]._scale[1] + 40LL))(&this[-1]._scale[1]);
  if ( v5 >= 0 )
    HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable) = mode;
  if ( v5 != -2147467263 )
    return (unsigned int)v5;
  return v2;
}
