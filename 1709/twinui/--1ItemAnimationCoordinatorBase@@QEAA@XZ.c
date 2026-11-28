/*
 * XREFs of ??1ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x18030BDDC
 * Callers:
 *     ??_EVirtualDesktopRemoveAnimationCoordinator@@UEAAPEAXI@Z @ 0x18030C010 (--_EVirtualDesktopRemoveAnimationCoordinator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

void __fastcall ItemAnimationCoordinatorBase::~ItemAnimationCoordinatorBase(ItemAnimationCoordinatorBase *this)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  ItemAnimationCoordinatorBase::ItemRemovedInfo *v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi

  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&this->m_batcher);
  if ( this->m_clipChangedElements._parray )
  {
    v2 = 0LL;
    if ( this->m_clipChangedElements._celem )
    {
      v3 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_clipChangedElements._parray[v3]);
        ++v2;
        ++v3;
      }
      while ( v2 < this->m_clipChangedElements._celem );
    }
    CoTaskMemFree(this->m_clipChangedElements._parray);
    this->m_clipChangedElements._parray = 0LL;
  }
  this->m_clipChangedElements._celem = 0LL;
  this->m_clipChangedElements._celemCapacity = 0LL;
  if ( this->m_movedElements._parray )
  {
    v4 = 0LL;
    if ( this->m_movedElements._celem )
    {
      v5 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_movedElements._parray[v5]);
        ++v4;
        ++v5;
      }
      while ( v4 < this->m_movedElements._celem );
    }
    CoTaskMemFree(this->m_movedElements._parray);
    this->m_movedElements._parray = 0LL;
  }
  this->m_movedElements._celem = 0LL;
  this->m_movedElements._celemCapacity = 0LL;
  if ( this->m_hiddenElements._parray )
  {
    v6 = 0LL;
    if ( this->m_hiddenElements._celem )
    {
      v7 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_hiddenElements._parray[v7].element);
        ++v6;
        ++v7;
      }
      while ( v6 < this->m_hiddenElements._celem );
    }
    CoTaskMemFree(this->m_hiddenElements._parray);
    this->m_hiddenElements._parray = 0LL;
  }
  this->m_hiddenElements._celem = 0LL;
  this->m_hiddenElements._celemCapacity = 0LL;
  if ( this->m_shownElements._parray )
  {
    v8 = 0LL;
    if ( this->m_shownElements._celem )
    {
      v9 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_shownElements._parray[v9].element);
        ++v8;
        ++v9;
      }
      while ( v8 < this->m_shownElements._celem );
    }
    CoTaskMemFree(this->m_shownElements._parray);
    this->m_shownElements._parray = 0LL;
  }
  this->m_shownElements._celem = 0LL;
  this->m_shownElements._celemCapacity = 0LL;
  if ( this->m_removedElements._parray )
  {
    v10 = 0LL;
    if ( this->m_removedElements._celem )
    {
      v11 = 0LL;
      do
      {
        v12 = &this->m_removedElements._parray[v11];
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12->parentThumbnail);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v12);
        ++v10;
        ++v11;
      }
      while ( v10 < this->m_removedElements._celem );
    }
    CoTaskMemFree(this->m_removedElements._parray);
    this->m_removedElements._parray = 0LL;
  }
  this->m_removedElements._celem = 0LL;
  this->m_removedElements._celemCapacity = 0LL;
  if ( this->m_addedElements._parray )
  {
    v13 = 0LL;
    if ( this->m_addedElements._celem )
    {
      v14 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_addedElements._parray[v14].element);
        ++v13;
        ++v14;
      }
      while ( v13 < this->m_addedElements._celem );
    }
    CoTaskMemFree(this->m_addedElements._parray);
    this->m_addedElements._parray = 0LL;
  }
  this->m_addedElements._celem = 0LL;
  this->m_addedElements._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_dcompFactory);
}
