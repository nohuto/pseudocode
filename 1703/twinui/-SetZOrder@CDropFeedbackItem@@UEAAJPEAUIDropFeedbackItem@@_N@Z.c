/*
 * XREFs of ?SetZOrder@CDropFeedbackItem@@UEAAJPEAUIDropFeedbackItem@@_N@Z @ 0x180496B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackItem::SetZOrder(
        CDropFeedbackItem *this,
        IDropFeedbackItem *pItemReference,
        _BOOL8 fInsertAbove)
{
  IDCompThumbnail *v3; // rbx
  bool v4; // si
  int v7; // edi
  IDropFeedbackItemInternal *ptr; // rdi
  Microsoft::WRL::ComPtr<IDropFeedbackItemInternal> spItemInternal; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> spThumbnailReference; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = fInsertAbove;
  spThumbnailReference.ptr_ = 0LL;
  if ( !pItemReference )
    goto LABEL_6;
  spItemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemInternal);
  v7 = pItemReference->QueryInterface(
         pItemReference,
         &GUID_3b3d24a4_78ef_4796_bec6_c9896b501c36,
         (void **)&spItemInternal);
  if ( v7 >= 0 )
  {
    ptr = spItemInternal.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailReference);
    v7 = ptr->GetThumbnail(ptr, &spThumbnailReference.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemInternal);
  if ( v7 >= 0 )
  {
    v3 = spThumbnailReference.ptr_;
LABEL_6:
    LOBYTE(fInsertAbove) = v4;
    v7 = this->_spThumbnail.ptr_->SetZOrder(this->_spThumbnail.ptr_, v3, fInsertAbove);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailReference);
  return (unsigned int)v7;
}
