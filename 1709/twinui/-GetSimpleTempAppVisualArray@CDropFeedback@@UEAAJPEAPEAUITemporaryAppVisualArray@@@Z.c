/*
 * XREFs of ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180454880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x180419DE8 (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x1804ADBBC (-CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualAr.c)
 */

__int64 __fastcall CDropFeedback::GetSimpleTempAppVisualArray(
        CDropFeedback *this,
        ITemporaryAppVisualArray **ppTempAppVisuals)
{
  int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rbx
  ITemporaryAppVisualArray *ptr; // rcx
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempAppVisual; // [rsp+30h] [rbp-10h] BYREF
  unsigned int cVisuals; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> spTempAppVisuals; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+88h] [rbp+48h] BYREF

  *ppTempAppVisuals = 0LL;
  spTempAppVisuals.ptr_ = 0LL;
  v4 = FindObjectInListAndCallCreator(
         (const tagLOCAL_OBJECT_ENTRY *)this,
         &CLSID_TempAppVisualArray,
         &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd,
         (void **)&spTempAppVisuals.ptr_);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&this->_layoutEnv.rcWorkArea.right + 24LL))(
      *(_QWORD *)&this->_layoutEnv.rcWorkArea.right,
      &cVisuals);
    v5 = 0;
    if ( cVisuals )
    {
      while ( v4 >= 0 )
      {
        spItem.ptr_ = 0LL;
        v6 = *(_QWORD *)&this->_layoutEnv.rcWorkArea.right;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDropFeedbackItem> *))(*(_QWORD *)v6 + 32LL))(
               v6,
               v5,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &spItem) >= 0
          && spItem.ptr_->GetType(spItem.ptr_) != DFT_BUFFER
          && spItem.ptr_->GetType(spItem.ptr_) != DFT_DRAGGUTTER )
        {
          spTempAppVisual.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
          if ( spItem.ptr_->QueryInterface(
                 spItem.ptr_,
                 &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
                 (void **)&spTempAppVisual) >= 0 )
            v4 = CSimpleTempAppVisual_CreateAndAddToArray(spTempAppVisual.ptr_, spTempAppVisuals.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
        if ( ++v5 >= cVisuals )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v4 >= 0 )
      {
        v4 = CSimpleTempAppVisual_CreateAndAddToArray(
               (ITemporaryAppVisual *)((unsigned __int64)&this[-1]._spExcludedFromOverallZoom & -(__int64)(this != (CDropFeedback *)48)),
               spTempAppVisuals.ptr_);
        if ( v4 >= 0 )
        {
          spTempAppVisuals.ptr_->GetCount(spTempAppVisuals.ptr_, &cVisuals);
          if ( cVisuals )
          {
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTempAppVisuals);
            ptr = spTempAppVisuals.ptr_;
            v4 = 0;
            *ppTempAppVisuals = spTempAppVisuals.ptr_;
            goto LABEL_17;
          }
          v4 = -2147023728;
        }
      }
    }
  }
  ptr = spTempAppVisuals.ptr_;
LABEL_17:
  if ( ptr )
  {
    spTempAppVisuals.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v4;
}
