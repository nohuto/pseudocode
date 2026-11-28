/*
 * XREFs of ??$Initialize@UIBindCtx@@@?$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@@@Z @ 0x1803AB63C
 * Callers:
 *     ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x1803B7A80 (-ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<IBindCtx>::Initialize<IBindCtx>(
        Windows::Internal::GitPtrSupportsAgile<IBindCtx> *this,
        IBindCtx *ptr)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  Microsoft::WRL::ComPtr<IAgileReference> spAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
  AgileReference = 0;
  if ( ptr )
  {
    spAgileReference.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_0000000e_0000_0000_c000_000000000046,
                       ptr,
                       &spAgileReference.ptr_);
    if ( AgileReference >= 0 )
    {
      v5 = this->_spAgileReference.ptr_;
      this->_spAgileReference = spAgileReference;
      spAgileReference.ptr_ = v5;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAgileReference);
  }
  return (unsigned int)AgileReference;
}
