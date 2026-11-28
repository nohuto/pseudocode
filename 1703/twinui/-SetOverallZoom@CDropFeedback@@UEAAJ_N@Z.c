/*
 * XREFs of ?SetOverallZoom@CDropFeedback@@UEAAJ_N@Z @ 0x18048ED60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedback::SetOverallZoom(CDropFeedback *this, __int64 fZoom)
{
  unsigned int v2; // ebp
  ISwitchThumbnailFactory *ptr; // rcx
  __int64 v5; // rcx
  unsigned int i; // esi
  __int64 v7; // rbx
  Microsoft::WRL::ComPtr<IDropFeedbackItemInternal> spTempAppVisual; // [rsp+60h] [rbp+8h] BYREF
  unsigned int cItems; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( LOBYTE(this->_layoutEnv.rcMonitor.bottom) != (_BYTE)fZoom )
  {
    LOBYTE(this->_layoutEnv.rcMonitor.bottom) = fZoom;
    ptr = this->_spThumbnailFactory.ptr_;
    v2 = -2147467259;
    if ( ptr )
      v2 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, __int64, __int64))ptr->__vftable[1].CommitIfNotBatched)(
             ptr,
             fZoom,
             1LL);
    v5 = *(_QWORD *)&this->_iOldThreadPriority;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &cItems);
      for ( i = 0; i < cItems; ++i )
      {
        spTempAppVisual.ptr_ = 0LL;
        v7 = *(_QWORD *)&this->_iOldThreadPriority;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDropFeedbackItemInternal> *))(*(_QWORD *)v7 + 32LL))(
               v7,
               i,
               &GUID_3b3d24a4_78ef_4796_bec6_c9896b501c36,
               &spTempAppVisual) >= 0 )
          ((void (__fastcall *)(IDropFeedbackItemInternal *))spTempAppVisual.ptr_->SetDropfeedbackZoom)(spTempAppVisual.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
      }
    }
  }
  return v2;
}
