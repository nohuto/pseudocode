/*
 * XREFs of ?RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x1800F94CC
 * Callers:
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x1800F9370 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompRootThumbnail::RuntimeClassInitialize(
        CDCompRootThumbnail *this,
        IDCompositionDesktopDevicePartner *pDevice,
        IDCompositionTarget *pTarget,
        unsigned int interpolationMode)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spVisual; // rdi
  HRESULT v8; // ebx
  HRESULT v9; // eax
  unsigned int v11; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_spVisual = &this->_spVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spVisual);
  v8 = pDevice->CreateVisual(pDevice, (IDCompositionVisual2 **)p_spVisual);
  if ( v8 < 0 )
  {
    v11 = 73;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v8);
    return (unsigned int)v8;
  }
  v8 = p_spVisual->ptr_->SetBitmapInterpolationMode(
         p_spVisual->ptr_,
         (DCOMPOSITION_BITMAP_INTERPOLATION_MODE)interpolationMode);
  if ( v8 < 0 )
  {
    v11 = 74;
    goto LABEL_8;
  }
  v9 = pTarget->SetRoot(pTarget, p_spVisual->ptr_);
  v8 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Bu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v9);
  return (unsigned int)v8;
}
