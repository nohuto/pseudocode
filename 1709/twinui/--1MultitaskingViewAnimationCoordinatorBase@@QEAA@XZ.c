/*
 * XREFs of ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x1802F8278
 * Callers:
 *     ??_EAllUpViewInvocationAnimationCoordinatorConcrete@@UEAAPEAXI@Z @ 0x1802F8340 (--_EAllUpViewInvocationAnimationCoordinatorConcrete@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCoordinator@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F86B0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCo.c)
 *     ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x1802F86F0 (--_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z @ 0x1802F9620 (--_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_GSnapAssistViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x1802F9A40 (--_GSnapAssistViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8098 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  unsigned int i; // esi
  CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v3; // rbx
  WeakReference::CWeakReference<IUnknown> *ptr; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_previousAnimation);
  if ( this->m_animatingThumbnails._rgBuckets )
  {
    for ( i = 0; i < this->m_animatingThumbnails._cBuckets; ++i )
    {
      v3 = &this->m_animatingThumbnails._rgBuckets[i];
      if ( v3->_state == OCCUPIED )
      {
        v3->_state = FREED;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v3->_value.thumbnail);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v3->_value);
        ++this->m_animatingThumbnails._cFreedBuckets;
        --this->m_animatingThumbnails._cItems;
      }
    }
    LocalFree(this->m_animatingThumbnails._rgBuckets);
    this->m_animatingThumbnails._rgBuckets = 0LL;
  }
  this->m_animatingThumbnails._cItems = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_batchAnimationCallback);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&this->m_host);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_animationParent);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_frameElement);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_thumbnailFactory);
  ptr = this->m_weakRef._spWeakRef.ptr_;
  if ( ptr )
    ptr->_pRef = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_weakRef);
}
