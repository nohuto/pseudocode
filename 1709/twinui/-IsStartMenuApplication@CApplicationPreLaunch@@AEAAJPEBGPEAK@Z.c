/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x18005BFCC
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005C314 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800685A0 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180068658 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInter.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B7288 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsStartMenuApplication(
        CApplicationPreLaunch *this,
        wchar_t *pszAppUserModelId,
        unsigned int *pfHasStartMenuEntry)
{
  CSRWLock *p_tileManagerLock; // r15
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  int v8; // edi
  WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *v9; // rbx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HRESULT v12; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v13; // rbx
  HRESULT v14; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v15; // rbx
  HRESULT v16; // eax
  HRESULT v18; // eax
  WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *ptr; // rbx
  HRESULT v20; // eax
  tagCOWAIT_FLAGS v21; // edx
  unsigned int v22; // r8d
  bool *v23; // r9
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v24; // rbx
  HRESULT v25; // eax
  ICallingProcessInfo *v26; // rbx
  HRESULT v27; // eax
  tagCOWAIT_FLAGS v28; // edx
  unsigned int v29; // r8d
  bool *v30; // r9
  ICallingProcessInfo *v31; // rbx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTile> tile; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo> packagedAppTileInfo; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> capabilities; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> packagedIdentifierFactory; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier> identifier; // [rsp+50h] [rbp-19h] BYREF
  wchar_t *strRef; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v41; // [rsp+60h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_tileManagerLock = &this->_tileManagerLock;
  strRef = pszAppUserModelId;
  *pfHasStartMenuEntry = 0;
  AcquireSRWLockExclusive(&this->_tileManagerLock.m_SRWLock);
  if ( this->_tileManager.ptr_ )
    goto LABEL_2;
  packagedIdentifierFactory.ptr_ = 0LL;
  v41.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v41,
    RuntimeClass_WindowsInternal_Shell_UnifiedTile_UnifiedTileManager,
    0x35u,
    0x34u);
  v18 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
          v41.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics> >)&packagedIdentifierFactory);
  v8 = v18;
  if ( v18 >= 0 )
  {
    ptr = packagedIdentifierFactory.ptr_;
    tile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile);
    v20 = ((__int64 (__fastcall *)(WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *, __int64, __int64, Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTile> *))ptr->Create)(
            ptr,
            1LL,
            1LL,
            &tile);
    v8 = v20;
    if ( v20 < 0 )
    {
      v32 = 405;
    }
    else
    {
      v20 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(
              (Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *)tile.ptr_,
              v21,
              v22,
              v23);
      v8 = v20;
      if ( v20 >= 0 )
      {
        v24 = tile.ptr_;
        capabilities.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&capabilities);
        v25 = v24->get_LargeFormatVisualTileInfo(
                v24,
                (WindowsInternal::Shell::UnifiedTile::ILargeFormatVisualTileInfo **)&capabilities);
        v8 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(retaddr, 0x19Cu, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v25);
          goto LABEL_28;
        }
        v26 = capabilities.ptr_;
        packagedAppTileInfo.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedAppTileInfo);
        v27 = ((__int64 (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo> *))v26->__vftable[2].AddRef)(
                v26,
                &packagedAppTileInfo);
        v8 = v27;
        if ( v27 < 0 )
        {
          v33 = 416;
        }
        else
        {
          v27 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(
                  (Windows::Foundation::IAsyncAction *)packagedAppTileInfo.ptr_,
                  v28,
                  v29,
                  v30);
          v8 = v27;
          if ( v27 >= 0 )
          {
            v31 = capabilities.ptr_;
            if ( this->_tileManager.ptr_ != (WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *)capabilities.ptr_ )
            {
              if ( capabilities.ptr_ )
                capabilities.ptr_->AddRef(capabilities.ptr_);
              identifier.ptr_ = (WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *)this->_tileManager.ptr_;
              this->_tileManager.ptr_ = (WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *)v31;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&identifier);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&capabilities);
            goto LABEL_27;
          }
          v33 = 419;
        }
        wil::details::in1diag3::_Log_Hr(retaddr, v33, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v27);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedAppTileInfo);
LABEL_28:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&capabilities);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile);
        goto LABEL_30;
      }
      v32 = 408;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v32, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v20);
    goto LABEL_29;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x191u, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v18);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedIdentifierFactory);
  if ( v8 < 0 )
    goto LABEL_15;
LABEL_2:
  packagedIdentifierFactory.ptr_ = 0LL;
  v41.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v41,
    RuntimeClass_WindowsInternal_Shell_UnifiedTile_PackagedUnifiedTileIdentifier,
    0x40u,
    0x3Fu);
  hstr = v41.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedIdentifierFactory);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_ec3e7864_aaab_4367_9c63_94d289545500,
                        &packagedIdentifierFactory);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1B2u,
      "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      ActivationFactory);
    goto LABEL_14;
  }
  v9 = packagedIdentifierFactory.ptr_;
  identifier.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&identifier);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const wchar_t *const *)&strRef, v10);
  v12 = v9->Create(v9, *(HSTRING__ **)(v11 + 24), &identifier.ptr_);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1B6u, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v12);
    goto LABEL_13;
  }
  v13 = this->_tileManager.ptr_;
  tile.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile);
  v14 = v13->FindTile(v13, identifier.ptr_, &tile.ptr_);
  v8 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1BAu, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v14);
    goto LABEL_12;
  }
  v15 = tile.ptr_;
  if ( tile.ptr_ )
  {
    packagedAppTileInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedAppTileInfo);
    v16 = v15->get_PackagedAppTileInfo(v15, &packagedAppTileInfo.ptr_);
    v8 = v16;
    if ( v16 < 0 )
    {
      v34 = 446;
    }
    else
    {
      if ( !packagedAppTileInfo.ptr_ )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedAppTileInfo);
        goto LABEL_12;
      }
      v16 = packagedAppTileInfo.ptr_->get_Capabilities(
              packagedAppTileInfo.ptr_,
              (WindowsInternal::Shell::UnifiedTile::PackagedAppTileCapabilities *)&capabilities);
      v8 = v16;
      if ( v16 >= 0 )
      {
        if ( ((__int64)capabilities.ptr_ & 1) != 0 )
          *pfHasStartMenuEntry = 1;
        goto LABEL_11;
      }
      v34 = 450;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v34, "shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp", v16);
    goto LABEL_11;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&identifier);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedIdentifierFactory);
LABEL_15:
  ReleaseSRWLockExclusive(&p_tileManagerLock->m_SRWLock);
  return (unsigned int)v8;
}
