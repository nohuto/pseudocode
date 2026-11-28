/*
 * XREFs of ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x18013FA30
 * Callers:
 *     ?OnPointerLeftInputEaterElement@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180014E70 (-OnPointerLeftInputEaterElement@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A2480 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800A1AF0 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1801402A0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::RemoveChild(
        CMultitaskingViewFrameElement *this,
        struct IMultitaskingViewElement *a2,
        char a3)
{
  struct IMultitaskingViewElement *v6; // r8
  struct IMultitaskingViewElement *v7; // r8
  struct IMultitaskingViewElement *v8; // r8
  struct IMultitaskingViewElement *v9; // r8
  unsigned int v10; // ebx
  CSwitchThumbnailFactory *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  CSwitchThumbnailFactory *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 59);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v12, &v13, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v13);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 33), v6) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 264);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 32), v7) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 256);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 31), v8) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 248);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 34), v9) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 272);
  v10 = CMultitaskingViewElementBase::RemoveChild(this, a2, a3);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v12);
  return v10;
}
