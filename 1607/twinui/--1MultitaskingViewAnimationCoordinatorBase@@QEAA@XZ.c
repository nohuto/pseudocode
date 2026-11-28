/*
 * XREFs of ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18001142C
 * Callers:
 *     ??_GSnapAssistViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x180016770 (--_GSnapAssistViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z @ 0x180016870 (--_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x18003A740 (--_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180040A10 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewInvocationAnimationC.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18042C420 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ThumbnailData@MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x180013030 (--1ThumbnailData@MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D53C (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  unsigned int i; // edi
  _DWORD *v3; // rcx
  __int64 v4; // rax

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 88);
  if ( *((_QWORD *)this + 10) )
  {
    for ( i = 0; i < *((_DWORD *)this + 17); ++i )
    {
      v3 = (_DWORD *)(*((_QWORD *)this + 10) + 32LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        MultitaskingViewAnimationCoordinatorBase::ThumbnailData::~ThumbnailData((MultitaskingViewAnimationCoordinatorBase::ThumbnailData *)(v3 + 4));
        ++*((_DWORD *)this + 18);
        --*((_DWORD *)this + 16);
      }
    }
    LocalFree(*((HLOCAL *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_DWORD *)this + 16) = 0;
  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((char *)this + 56);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((char *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((char *)this + 24);
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
    *(_QWORD *)(v4 + 16) = 0LL;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((char *)this + 16);
}
