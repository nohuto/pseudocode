/*
 * XREFs of ??1ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437248
 * Callers:
 *     ??_EVirtualDesktopRemoveAnimationCoordinator@@UEAAPEAXI@Z @ 0x180437480 (--_EVirtualDesktopRemoveAnimationCoordinator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437454 (--1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ.c)
 */

void __fastcall ItemAnimationCoordinatorBase::~ItemAnimationCoordinatorBase(ItemAnimationCoordinatorBase *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi

  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((ItemAnimationCoordinatorBase *)((char *)this + 208));
  if ( *((_QWORD *)this + 22) )
  {
    v2 = 0LL;
    if ( *((_QWORD *)this + 23) )
    {
      v3 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + *((_QWORD *)this + 22)));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *((_QWORD *)this + 23) );
    }
    CoTaskMemFree(*((LPVOID *)this + 22));
    *((_QWORD *)this + 22) = 0LL;
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 19) )
    {
      v5 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)(v5
                                                                                              + *((_QWORD *)this + 18)));
        ++v4;
        v5 += 48LL;
      }
      while ( v4 < *((_QWORD *)this + 19) );
    }
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  if ( *((_QWORD *)this + 14) )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 15) )
    {
      v7 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)(v7
                                                                                              + *((_QWORD *)this + 14)
                                                                                              + 8LL));
        ++v6;
        v7 += 32LL;
      }
      while ( v6 < *((_QWORD *)this + 15) );
    }
    CoTaskMemFree(*((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 11) )
    {
      v9 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)(v9
                                                                                              + *((_QWORD *)this + 10)
                                                                                              + 8LL));
        ++v8;
        v9 += 32LL;
      }
      while ( v8 < *((_QWORD *)this + 11) );
    }
    CoTaskMemFree(*((LPVOID *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    v10 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      v11 = 0LL;
      do
      {
        ItemAnimationCoordinatorBase::ItemRemovedInfo::~ItemRemovedInfo((ItemAnimationCoordinatorBase::ItemRemovedInfo *)(v11 + *((_QWORD *)this + 6)));
        ++v10;
        v11 += 16LL;
      }
      while ( v10 < *((_QWORD *)this + 7) );
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      v13 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)(v13
                                                                                              + *((_QWORD *)this + 2)
                                                                                              + 8LL));
        ++v12;
        v13 += 32LL;
      }
      while ( v12 < *((_QWORD *)this + 3) );
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((__int64 *)this + 1);
}
