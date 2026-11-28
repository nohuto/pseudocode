/*
 * XREFs of ??4?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180034B84
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180054650 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180034BE8 (-InternalAddRef@-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *__fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::operator=(
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *this,
        Windows::Foundation::Collections::IPropertySet *other)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    v5.ptr_ = other;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::InternalAddRef(&v5);
    v5.ptr_ = this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v5);
  }
  return this;
}
