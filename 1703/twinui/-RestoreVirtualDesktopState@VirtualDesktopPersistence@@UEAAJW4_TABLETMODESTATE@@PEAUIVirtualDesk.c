/*
 * XREFs of ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x180036ED0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z @ 0x180037240 (-PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z.c)
 *     ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z @ 0x180038A10 (-ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SwitchDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180068010 (-SwitchDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800680C0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180075ED4 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall VirtualDesktopPersistence::RestoreVirtualDesktopState(
        VirtualDesktopPersistence *this,
        _TABLETMODESTATE tabletModeState,
        CVirtualDesktopManager *desktopManager,
        IVirtualDesktop *desktopCollection,
        VirtualDesktopTabletModePolicy *tabletModePolicy)
{
  IVirtualDesktop *v5; // r15
  HRESULT (__fastcall *GetCurrentDesktopInternal)(IVirtualDesktopManagerPrivate *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktopInternal; // eax
  CCriticalFailureHandler *v10; // r9
  char v11; // r14
  VirtualDesktopRegistryHelpers *ptr; // rcx
  HRESULT (__fastcall *ReadData)(IVirtualDesktopRegistryHelpers *, bool, const wchar_t *, const wchar_t *, unsigned int, void **, unsigned __int64 *); // rax
  int v14; // eax
  _GUID *v15; // rbx
  IVirtualDesktopManagerPrivate_vtbl *v16; // rax
  HRESULT (__fastcall *SwitchDesktopForRecoveryInternal)(IVirtualDesktopManagerPrivate *, IVirtualDesktop *); // rax
  HRESULT v18; // eax
  CCriticalFailureHandler *v19; // r9
  unsigned int v20; // esi
  void (__fastcall *PersistedStateRestored)(IVirtualDesktopTabletModePolicy *, IVirtualDesktop *); // rax
  unsigned int v22; // ebx
  unsigned __int8 *v23; // rcx
  CCoTaskMemPtr<unsigned char> *p_desktopIdListData; // rdx
  void *v26; // rcx
  HRESULT v27; // r9d
  unsigned int v28; // edx
  unsigned __int8 *v29; // r15
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rbx
  _GUID *v32; // r14
  __int64 v33; // rax
  Microsoft::WRL::ComPtr<IVirtualDesktop> *p_currentDesktop; // r8
  CCriticalFailureHandler *v35; // r9
  unsigned int v36; // edx
  CCriticalFailureHandler *v37; // r9
  unsigned __int8 *v38; // rcx
  unsigned __int8 *v39; // rcx
  CCoTaskMemPtr<_GUID> *v40; // rax
  unsigned __int8 *obj; // rcx
  unsigned __int64 *data; // [rsp+28h] [rbp-79h]
  CCoTaskMemPtr<unsigned char> *dataa; // [rsp+28h] [rbp-79h]
  HRESULT __hrRet; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+48h] [rbp-59h] BYREF
  CCoTaskMemPtr<unsigned char> currentDesktopIdData; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> originalDesktop; // [rsp+58h] [rbp-49h] BYREF
  CCoTaskMemPtr<unsigned char> desktopIdListData; // [rsp+60h] [rbp-41h] BYREF
  CCoTaskMemPtr<_GUID> desktopIdList; // [rsp+68h] [rbp-39h] BYREF
  _TABLETMODESTATE v50; // [rsp+70h] [rbp-31h]
  unsigned __int64 desktopIdListSize; // [rsp+78h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v52; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int64 currentDesktopIdSize; // [rsp+88h] [rbp-19h]
  __int64 v54; // [rsp+90h] [rbp-11h]
  _GUID currentDesktopId; // [rsp+98h] [rbp-9h]
  _GUID desktopId; // [rsp+A8h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+57h]

  v54 = -2LL;
  v5 = desktopCollection;
  v52.ptr_ = desktopCollection;
  v50 = tabletModeState;
  originalDesktop.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&originalDesktop);
  GetCurrentDesktopInternal = desktopManager->GetCurrentDesktopInternal;
  if ( (char *)GetCurrentDesktopInternal == (char *)CVirtualDesktopManager::GetCurrentDesktopInternal )
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(desktopManager, &originalDesktop.ptr_);
  else
    CurrentDesktopInternal = GetCurrentDesktopInternal(desktopManager, &originalDesktop.ptr_);
  __hrRet = CurrentDesktopInternal;
  if ( CRVPrivate::_VerifyCriticalResult(
         &__hrRet,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
         0x4Du,
         v10,
         0LL,
         data) )
  {
    currentDesktop.ptr_ = 0LL;
    desktopIdListData._obj = 0LL;
    v11 = 0;
    ptr = (VirtualDesktopRegistryHelpers *)this->m_registryHelpers.ptr_;
    ReadData = ptr->ReadData;
    if ( (char *)ReadData == (char *)VirtualDesktopRegistryHelpers::ReadData )
    {
      v14 = VirtualDesktopRegistryHelpers::ReadData(
              ptr,
              1,
              0LL,
              L"VirtualDesktopIDs",
              3u,
              (void **)&desktopIdListData._obj,
              &desktopIdListSize);
    }
    else
    {
      p_desktopIdListData = &desktopIdListData;
      dataa = &desktopIdListData;
      LOBYTE(p_desktopIdListData) = 1;
      v14 = ((__int64 (__fastcall *)(VirtualDesktopRegistryHelpers *, CCoTaskMemPtr<unsigned char> *, _QWORD, const wchar_t *, int))ReadData)(
              ptr,
              p_desktopIdListData,
              0LL,
              L"VirtualDesktopIDs",
              3);
    }
    if ( v14 < 0 )
      goto LABEL_7;
    v26 = retaddr;
    if ( !desktopIdListSize )
    {
      v27 = -2147023728;
      v28 = 86;
LABEL_28:
      wil::details::in1diag3::_Log_Hr(
        v26,
        v28,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        v27);
LABEL_7:
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&currentDesktop, &originalDesktop);
LABEL_8:
      v15 = (_GUID *)currentDesktop.ptr_;
      currentDesktopIdData._obj = (unsigned __int8 *)currentDesktop.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&currentDesktopIdData);
      if ( v50 == TABLETMODESTATE_TABLETMODE )
      {
        v40 = (CCoTaskMemPtr<_GUID> *)((__int64 (__fastcall *)(IVirtualDesktop *, Microsoft::WRL::ComPtr<IVirtualDesktop> *))v5->__vftable[2].Release)(
                                        v5,
                                        &v52);
        obj = 0LL;
        if ( &desktopIdList != v40 )
        {
          obj = (unsigned __int8 *)v40->_obj;
          v40->_obj = 0LL;
        }
        desktopIdList._obj = v15;
        v15 = (_GUID *)obj;
        currentDesktopIdData._obj = obj;
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&desktopIdList);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v52);
      }
      v16 = (IVirtualDesktopManagerPrivate_vtbl *)desktopManager->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IVirtualDesktopManagerPrivate::IVirtualDesktopManagerInternal::IUnknown::__vftable;
      if ( v11 )
      {
        v18 = v16->RemoveDesktopForRecoveryInternal(desktopManager, originalDesktop.ptr_, (IVirtualDesktop *)v15);
        v20 = 136;
      }
      else
      {
        SwitchDesktopForRecoveryInternal = v16->SwitchDesktopForRecoveryInternal;
        if ( (char *)SwitchDesktopForRecoveryInternal == (char *)CVirtualDesktopManager::SwitchDesktopForRecoveryInternal )
          v18 = CVirtualDesktopManager::SwitchDesktopForRecoveryInternal(desktopManager, (IVirtualDesktop *)v15);
        else
          v18 = SwitchDesktopForRecoveryInternal(desktopManager, (IVirtualDesktop *)v15);
        v20 = 140;
      }
      __hrRet = v18;
      if ( CRVPrivate::_VerifyCriticalResult(
             &__hrRet,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
             v20,
             v19,
             0LL,
             (unsigned __int64 *)dataa) )
      {
        PersistedStateRestored = tabletModePolicy->PersistedStateRestored;
        if ( (char *)PersistedStateRestored == (char *)VirtualDesktopTabletModePolicy::PersistedStateRestored )
          VirtualDesktopTabletModePolicy::PersistedStateRestored(tabletModePolicy, currentDesktop.ptr_);
        else
          PersistedStateRestored(tabletModePolicy, currentDesktop.ptr_);
        v22 = 0;
      }
      else
      {
        v22 = __hrRet;
        if ( __hrRet < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            __hrRet);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&currentDesktopIdData);
      goto LABEL_18;
    }
    v26 = retaddr;
    if ( (desktopIdListSize & 0xF) != 0 )
    {
      v27 = -2147418113;
      v28 = 87;
      goto LABEL_28;
    }
    v29 = desktopIdListData._obj;
    desktopIdListData._obj = 0LL;
    desktopIdList._obj = (_GUID *)v29;
    v30 = desktopIdListSize >> 4;
    currentDesktopId = *(_GUID *)v29;
    currentDesktopIdData._obj = 0LL;
    dataa = &currentDesktopIdData;
    if ( ((int (__fastcall *)(IVirtualDesktopRegistryHelpers *, _QWORD, _QWORD, const wchar_t *, int))this->m_registryHelpers.ptr_->ReadData)(
           this->m_registryHelpers.ptr_,
           0LL,
           0LL,
           L"CurrentVirtualDesktop",
           3) >= 0 )
    {
      if ( currentDesktopIdSize == 16 )
        currentDesktopId = *(_GUID *)currentDesktopIdData._obj;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x60u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
          -2147418113);
    }
    v31 = 0LL;
    if ( v30 )
    {
      v32 = (_GUID *)v29;
      while ( 1 )
      {
        desktopId = *v32;
        v33 = *(_QWORD *)&desktopId.Data1 - *(_QWORD *)&currentDesktopId.Data1;
        if ( *(_QWORD *)&desktopId.Data1 == *(_QWORD *)&currentDesktopId.Data1 )
          v33 = *(_QWORD *)desktopId.Data4 - *(_QWORD *)currentDesktopId.Data4;
        if ( v33 )
        {
          p_currentDesktop = 0LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
          p_currentDesktop = &currentDesktop;
        }
        __hrRet = desktopManager->CreateRecoveredDesktopInternal(
                    desktopManager,
                    &desktopId,
                    (IVirtualDesktop **)p_currentDesktop);
        if ( !CRVPrivate::_VerifyCriticalResult(
                &__hrRet,
                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                0x6Au,
                v35,
                0LL,
                (unsigned __int64 *)dataa) )
          break;
        ++v31;
        ++v32;
        if ( v31 >= v30 )
          goto LABEL_46;
      }
      v22 = __hrRet;
      if ( __hrRet >= 0 )
        goto LABEL_51;
      v36 = 106;
    }
    else
    {
LABEL_46:
      if ( currentDesktop.ptr_
        || (Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop),
            __hrRet = desktopManager->GetAdjacentDesktopInternal(
                        desktopManager,
                        originalDesktop.ptr_,
                        5u,
                        (IVirtualDesktop **)&currentDesktop),
            CRVPrivate::_VerifyCriticalResult(
              &__hrRet,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              0x72u,
              v37,
              0LL,
              (unsigned __int64 *)dataa)) )
      {
        v11 = 1;
        v39 = currentDesktopIdData._obj;
        currentDesktopIdData._obj = 0LL;
        CoTaskMemFree(v39);
        desktopIdList._obj = 0LL;
        CoTaskMemFree(v29);
        v5 = v52.ptr_;
        goto LABEL_8;
      }
      v22 = __hrRet;
      if ( __hrRet >= 0 )
      {
LABEL_51:
        v38 = currentDesktopIdData._obj;
        currentDesktopIdData._obj = 0LL;
        CoTaskMemFree(v38);
        desktopIdList._obj = 0LL;
        CoTaskMemFree(v29);
LABEL_18:
        v23 = desktopIdListData._obj;
        desktopIdListData._obj = 0LL;
        CoTaskMemFree(v23);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
        goto LABEL_19;
      }
      v36 = 114;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      v22);
    goto LABEL_51;
  }
  v22 = __hrRet;
  if ( __hrRet < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Du,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      __hrRet);
LABEL_19:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&originalDesktop);
  return v22;
}
