/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x18024B220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800F705C (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800FBA90 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x18018627C (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND__ *hwndNew,
        tagSIZE *pSize,
        tagRECT *prcSrc)
{
  CDCompWindowThumbnail *v4; // rdi
  int v9; // ebx
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+20h] [rbp-38h] BYREF
  tagSIZE size; // [rsp+60h] [rbp+8h] BYREF

  v4 = (CDCompWindowThumbnail *)((char *)this - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompWindowThumbnail *)((char *)this - 16));
  v9 = 0;
  if ( hwndNew != *(HWND__ **)&this->_opacity )
  {
    *(_QWORD *)&this->_opacity = hwndNew;
    v9 = CDCompWindowThumbnail::_GetSize(v4, pSize, prcSrc, &size);
    if ( v9 >= 0 )
      v9 = CDCompWindowThumbnail::_CreateChildVisual(v4, &size, prcSrc);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)v9;
}
