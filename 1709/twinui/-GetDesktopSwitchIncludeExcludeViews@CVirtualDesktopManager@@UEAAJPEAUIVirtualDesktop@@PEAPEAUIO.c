/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z @ 0x1804476A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pTargetDesktop,
        IObjectArray **ppIncludeViews,
        IObjectArray **ppExcludeViews)
{
  const _GUID *v7; // rdx
  int v8; // ecx
  HRESULT Instance; // eax
  unsigned int v10; // edi
  const _GUID *v11; // rdx
  int v12; // ecx
  HRESULT v13; // eax
  IVirtualDesktopForegroundPolicy *ptr; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  IApplicationViewCollection *v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // edx
  IApplicationView *v20; // rbx
  char v21; // r15
  char v22; // si
  HRESULT v23; // eax
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<IObjectCollection> spIncludeViews; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spNewForegroundView; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v29; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 ullNewForegroundViewActivationTime; // [rsp+60h] [rbp-41h] BYREF
  ULONGLONG TickCount64; // [rsp+68h] [rbp-39h] BYREF
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+70h] [rbp-31h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v33; // [rsp+80h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+98h] [rbp-9h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v35; // [rsp+A0h] [rbp-1h] BYREF
  const ObjectArrayAdapter<IApplicationView> *v36; // [rsp+B8h] [rbp+17h]
  __int64 v37; // [rsp+C0h] [rbp+1Fh]
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  bool fShouldMoveFocus; // [rsp+108h] [rbp+67h] BYREF
  void **v40; // [rsp+118h] [rbp+77h]

  v40 = (void **)ppIncludeViews;
  v37 = -2LL;
  this->_spLock.ptr_->AcquireShared(this->_spLock.ptr_, (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v35);
  views.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&views);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)&views.ptr_);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    spIncludeViews.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spIncludeViews);
    v13 = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&spIncludeViews.ptr_);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Du,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        v13);
LABEL_39:
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spIncludeViews);
      goto LABEL_40;
    }
    v29.ptr_ = 0LL;
    ptr = this->_spForegroundPolicy.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    v15 = ptr->GetNewForegroundViewForDesktopSwitch(ptr, pTargetDesktop, (IApplicationView **)&v29, &fShouldMoveFocus);
    v10 = v15;
    if ( v15 >= 0 )
    {
      TickCount64 = GetTickCount64();
      if ( !fShouldMoveFocus
        || !v29.ptr_
        || (v15 = ((__int64 (__fastcall *)(ICallingProcessInfo *, ULONGLONG *))v29.ptr_->__vftable[5].QueryInterface)(
                    v29.ptr_,
                    &TickCount64),
            v10 = v15,
            v15 >= 0) )
      {
        spNewForegroundView.ptr_ = 0LL;
        v17 = this->_spViewCollection.ptr_;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&spNewForegroundView);
        v18 = v17->GetViews(v17, (IObjectArray **)&spNewForegroundView);
        v10 = v18;
        if ( v18 >= 0 )
        {
          ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(
            &adapter,
            (IObjectArray *)spNewForegroundView.ptr_);
          ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v33, &adapter, 0);
          ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(
            (ObjectArrayAdapter<IApplicationView>::Iterator *)&v35.m_currentObject,
            &adapter,
            adapter.m_count);
          while ( v33.m_index != LODWORD(v35.m_currentObject.ptr_) || v33.m_adapter != v36 )
          {
            v20 = v33.m_currentObject.ptr_;
            ullNewForegroundViewActivationTime = (unsigned __int64)v33.m_currentObject.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ullNewForegroundViewActivationTime);
            v21 = this->_spVisibilityPolicy.ptr_->IsVisible(
                    this->_spVisibilityPolicy.ptr_,
                    v20,
                    this->_spCurrentDesktop.ptr_);
            v22 = this->_spVisibilityPolicy.ptr_->IsVisible(this->_spVisibilityPolicy.ptr_, v20, pTargetDesktop);
            if ( fShouldMoveFocus )
            {
              v23 = v20->GetLastActivationTimestamp(v20, (unsigned __int64 *)&lock);
              v10 = v23;
              if ( v23 < 0 )
              {
                v24 = 324;
LABEL_36:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  v24,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  v23);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ullNewForegroundViewActivationTime);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v35.m_adapter);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v33.m_currentObject);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
                goto LABEL_37;
              }
              if ( (unsigned __int64)lock.sync_ > TickCount64 )
                v22 = 0;
            }
            if ( v21 != v22 )
            {
              if ( v22 )
              {
                v23 = ((__int64 (__fastcall *)(IObjectArray *, IApplicationView *))views.ptr_->__vftable[1].QueryInterface)(
                        views.ptr_,
                        v20);
                v10 = v23;
                if ( v23 < 0 )
                {
                  v24 = 344;
                  goto LABEL_36;
                }
              }
              else
              {
                v23 = spIncludeViews.ptr_->AddObject(spIncludeViews.ptr_, v20);
                v10 = v23;
                if ( v23 < 0 )
                {
                  v24 = 348;
                  goto LABEL_36;
                }
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ullNewForegroundViewActivationTime);
            ++v33.m_index;
            ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v33);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v35.m_adapter);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v33.m_currentObject);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
          v18 = views.ptr_->QueryInterface(views.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v40);
          v10 = v18;
          if ( v18 < 0 )
          {
            v19 = 353;
            goto LABEL_14;
          }
          v18 = spIncludeViews.ptr_->QueryInterface(
                  spIncludeViews.ptr_,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)ppExcludeViews);
          v10 = v18;
          if ( v18 < 0 )
          {
            v19 = 354;
            goto LABEL_14;
          }
          v10 = 0;
        }
        else
        {
          v19 = 314;
LABEL_14:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v19,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            v18);
        }
LABEL_37:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&spNewForegroundView);
        goto LABEL_38;
      }
      v16 = 310;
    }
    else
    {
      v16 = 305;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v15);
LABEL_38:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x12Au,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    Instance);
LABEL_40:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&views);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v35);
  return v10;
}
