/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18002E6F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0608cb22ca0fe12811229fa6bf7c327c___::Run @ 0x180050BE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0608cb22ca0fe12811229fa6bf7c327c___--Run.c)
 * Callees:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18002E8A8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$Start@$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180030D48 (--$Start@$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800935A4 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A87C8 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802A88D8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall InputDialUtilityHelpers::DeleteCustomFontFileCache()
{
  HSTRING__ *hstring; // rbx
  HRESULT ActivationFactory; // eax
  HRESULT LastError; // ebx
  Windows::Storage::IStorageItem *ptr; // rbx
  HRESULT v4; // eax
  tagCOWAIT_FLAGS v5; // edx
  void *v6; // r8
  Windows::Storage::IStorageFolderStatics *v7; // rdi
  Windows::Foundation::IAsyncAction *v8; // rcx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *v11; // rbx
  HRESULT v12; // eax
  void *v13; // r8
  unsigned int v14; // edx
  HRESULT v15; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> spDeleteAction; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> > getFolderOperation; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolderStatics> storageFolderStatics; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItem; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> > p; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h]
  Windows::Internal::StringReference string; // [rsp+58h] [rbp-B0h] BYREF
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity v23; // [rsp+78h] [rbp-90h] BYREF
  wchar_t expandedShellExperienceLocalStatePath[268]; // [rsp+1B0h] [rbp+A8h] BYREF
  void *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v21 = -2LL;
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::Start<>(&v23);
  memset_0(&expandedShellExperienceLocalStatePath[4], 0, 0x208uLL);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(
                        L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\Te"
                         "mpState\\DialCustomFonts",
                        &expandedShellExperienceLocalStatePath[4],
                        260LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x15u,
                  "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp");
    goto LABEL_12;
  }
  storageItem.ptr_ = 0LL;
  if ( WindowsCreateStringReference(
         RuntimeClass_Windows_Storage_StorageFolder,
         0x1Du,
         &string._header,
         &string._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  hstring = string._hstring;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItem);
  ActivationFactory = RoGetActivationFactory(hstring, &GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, &storageItem);
  LastError = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      ActivationFactory);
    goto LABEL_11;
  }
  storageFolderStatics.ptr_ = 0LL;
  ptr = storageItem.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageFolderStatics);
  Windows::Internal::StringReference::_ConstructorHelper(&string, &expandedShellExperienceLocalStatePath[4]);
  v4 = ptr->RenameAsyncOverloadDefaultOptions(
         ptr,
         string._hstring,
         (Windows::Foundation::IAsyncAction **)&storageFolderStatics);
  LastError = v4;
  if ( v4 >= 0 )
  {
    spDeleteAction.ptr_ = 0LL;
    v7 = storageFolderStatics.ptr_;
    LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
                  (Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> *)storageFolderStatics.ptr_,
                  v5,
                  v6);
    if ( LastError < 0
      || (LastError = ((__int64 (__fastcall *)(Windows::Storage::IStorageFolderStatics *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> *))v7->__vftable[1].AddRef)(
                        v7,
                        &spDeleteAction),
          LastError < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Eu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        LastError);
      goto LABEL_8;
    }
    p.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
            (Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> *)&spDeleteAction,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> >)&p);
    LastError = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x21u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        v10);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
LABEL_8:
      v8 = spDeleteAction.ptr_;
      if ( spDeleteAction.ptr_ )
      {
        spDeleteAction.ptr_ = 0LL;
        v8->Release(v8);
      }
      goto LABEL_10;
    }
    getFolderOperation.ptr_ = 0LL;
    v11 = p.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&getFolderOperation);
    v12 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> > *))v11->ptr_[8].__vftable)(
            v11,
            &getFolderOperation);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v12 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              (Windows::Foundation::IAsyncAction *)getFolderOperation.ptr_,
              (tagCOWAIT_FLAGS)-1,
              v13);
      LastError = v12;
      if ( v12 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v23, v15);
        LastError = 0;
        goto LABEL_25;
      }
      v14 = 38;
    }
    else
    {
      v14 = 36;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      v12);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&getFolderOperation);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Bu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    v4);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageFolderStatics);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItem);
LABEL_12:
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity(&v23);
  return (unsigned int)LastError;
}
