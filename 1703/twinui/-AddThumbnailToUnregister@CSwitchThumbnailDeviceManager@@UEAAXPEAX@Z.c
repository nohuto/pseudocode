/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x1800E5F20
 * Callers:
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800F6FA0 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(
        CSwitchThumbnailDeviceManager *this,
        void *hThumb,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a3)
{
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner> *p_spDevice; // rbx
  IUIAnimationManager2 *ptr; // rdx
  _QWORD *v6; // rdx

  p_spDevice = &this->_spDevice;
  ptr = this->_spWAM.ptr_;
  if ( ptr == (IUIAnimationManager2 *)this->_spTransitionLibrary.ptr_
    && CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_spDevice,
         (unsigned __int64)&ptr->__vftable + 1,
         a3) < 0 )
  {
    DwmUnregisterThumbnail(hThumb);
  }
  else
  {
    v6 = &p_spDevice->ptr_[(__int64)p_spDevice[1].ptr_++].__vftable;
    if ( v6 )
      *v6 = hThumb;
  }
}
