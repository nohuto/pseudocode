/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803822BC
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18037E400 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x18037A860 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18037AC64 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x18037AD6C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x18037AF74 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x180387094 (-_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180387408 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x180387DB0 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::InitializeContractEventArgs(
        CAppInstanceView *this,
        PICKER_TYPE type,
        const wchar_t **contractId,
        IInspectable **ppArgsAsInspectable)
{
  Microsoft::WRL::WeakRef *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT PackageFamilyName; // eax
  HRESULT v12; // eax
  int v13; // edi
  HRESULT v14; // eax
  unsigned int v15; // edx
  const wchar_t *v16; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<IInspectable> eventArgs; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString enterpriseId; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+40h] [rbp-30h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> callerPFN; // [rsp+48h] [rbp-28h] BYREF
  HSTRING__ *arg3; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *arg2[3]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> arg4; // [rsp+A0h] [rbp+30h] BYREF

  arg2[1] = (wchar_t *)-2LL;
  *contractId = 0LL;
  wpThis.ptr_ = 0LL;
  arg4.ptr_ = &wpThis;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&arg4);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>(this, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAEu,
      "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      v9);
    goto LABEL_25;
  }
  callerPFN._psz = 0LL;
  CoTaskMemFree(0LL);
  PackageFamilyName = _GetPackageFamilyName(this->_spsf.ptr_, &callerPFN._psz);
  v10 = PackageFamilyName;
  if ( PackageFamilyName >= 0 )
  {
    WindowsDeleteString(0LL);
    enterpriseId.hstr_ = 0LL;
    v12 = _GetEnterpriseId(this->_spunkSite.ptr_, &enterpriseId.hstr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB4u,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v12);
LABEL_23:
      WindowsDeleteString(enterpriseId.hstr_);
      enterpriseId.hstr_ = 0LL;
      goto LABEL_24;
    }
    eventArgs.ptr_ = 0LL;
    if ( type )
    {
      v13 = type - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&eventArgs);
          *ppArgsAsInspectable = eventArgs.ptr_;
          v10 = 0;
          goto LABEL_22;
        }
        LODWORD(arg4.ptr_) = CAppInstanceView::_LocalFileUpdatesAllowed(this);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&eventArgs);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                &eventArgs.ptr_,
                &wpThis,
                (LOCAL_FILE_UPDATE_DISPOSITION *)&arg4);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 196;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v15,
            "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            v14);
LABEL_22:
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&eventArgs);
          goto LABEL_23;
        }
        v16 = L"Windows.CachedFileUpdater";
      }
      else
      {
        LODWORD(arg4.ptr_) = 0;
        arg3 = enterpriseId.hstr_;
        arg2[0] = callerPFN._psz;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&eventArgs);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &eventArgs.ptr_,
                &wpThis,
                (const wchar_t **)arg2,
                &arg3,
                (HostedActivationType *)&arg4);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 191;
          goto LABEL_18;
        }
        v16 = L"Windows.FileSavePicker";
      }
    }
    else
    {
      LODWORD(arg4.ptr_) = 0;
      arg2[0] = callerPFN._psz;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&eventArgs);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &eventArgs.ptr_,
              &wpThis,
              (const wchar_t **)arg2,
              (HostedActivationType *)&arg4);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 186;
        goto LABEL_18;
      }
      v16 = L"Windows.FileOpenPicker";
    }
    *contractId = v16;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB1u,
    "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    PackageFamilyName);
LABEL_24:
  CoTaskMemFree(callerPFN._psz);
LABEL_25:
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)wpThis.ptr_;
  if ( wpThis.ptr_ )
  {
    wpThis.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
  return v10;
}
