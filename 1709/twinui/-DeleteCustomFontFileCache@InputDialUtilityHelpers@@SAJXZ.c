/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180088898
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fce8071c22a7440dcf996b6b0f671ab1___::Run @ 0x180088760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fce8071c22a7440dcf996b6b0f671ab1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180088FC4 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800891FC (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800898E8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180292C34 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180292D40 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall InputDialUtilityHelpers::DeleteCustomFontFileCache(__int64 a1, __int64 a2, bool a3)
{
  HSTRING__ *hstring; // rbx
  HRESULT ActivationFactory; // eax
  HRESULT LastError; // ebx
  Windows::Storage::IStorageItem *ptr; // rbx
  HRESULT v7; // eax
  tagCOWAIT_FLAGS v8; // edx
  void *v9; // r8
  Windows::Storage::IStorageFolderStatics *v10; // rdi
  Windows::Foundation::IAsyncAction *v11; // rcx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *v14; // rbx
  HRESULT v15; // eax
  void *v16; // r8
  unsigned int v17; // edx
  HRESULT v18; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> spDeleteAction; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> > getFolderOperation; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolderStatics> storageFolderStatics; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItem; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> > p; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  Windows::Internal::StringReference string; // [rsp+58h] [rbp-B0h] BYREF
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity v26; // [rsp+78h] [rbp-90h] BYREF
  wchar_t expandedShellExperienceLocalStatePath[268]; // [rsp+1B0h] [rbp+A8h] BYREF
  void *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v24 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &v26,
    "DeleteFontFileCacheActivity",
    a3);
  v26.__vftable = (InputDial::InputDialTelemetry::DeleteFontFileCacheActivity_vtbl *)InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity(&v26);
  memset_0(&expandedShellExperienceLocalStatePath[4], 0, 0x208uLL);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(
                        L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\Te"
                         "mpState\\DialCustomFonts",
                        &expandedShellExperienceLocalStatePath[4],
                        260LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x16u,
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
      0x19u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      ActivationFactory);
    goto LABEL_11;
  }
  storageFolderStatics.ptr_ = 0LL;
  ptr = storageItem.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageFolderStatics);
  Windows::Internal::StringReference::_ConstructorHelper(&string, &expandedShellExperienceLocalStatePath[4]);
  v7 = ptr->RenameAsyncOverloadDefaultOptions(
         ptr,
         string._hstring,
         (Windows::Foundation::IAsyncAction **)&storageFolderStatics);
  LastError = v7;
  if ( v7 >= 0 )
  {
    spDeleteAction.ptr_ = 0LL;
    v10 = storageFolderStatics.ptr_;
    LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
                  (Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> *)storageFolderStatics.ptr_,
                  v8,
                  v9);
    if ( LastError < 0
      || (LastError = ((__int64 (__fastcall *)(Windows::Storage::IStorageFolderStatics *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> *))v10->__vftable[1].AddRef)(
                        v10,
                        &spDeleteAction),
          LastError < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Fu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        LastError);
      goto LABEL_8;
    }
    p.ptr_ = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
            (Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> *)&spDeleteAction,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> >)&p);
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x22u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        v13);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
LABEL_8:
      v11 = spDeleteAction.ptr_;
      if ( spDeleteAction.ptr_ )
      {
        spDeleteAction.ptr_ = 0LL;
        v11->Release(v11);
      }
      goto LABEL_10;
    }
    getFolderOperation.ptr_ = 0LL;
    v14 = p.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&getFolderOperation);
    v15 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> > *))v14->ptr_[8].__vftable)(
            v14,
            &getFolderOperation);
    LastError = v15;
    if ( v15 >= 0 )
    {
      v15 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              (Windows::Foundation::IAsyncAction *)getFolderOperation.ptr_,
              (tagCOWAIT_FLAGS)-1,
              v16);
      LastError = v15;
      if ( v15 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v26, v18);
        LastError = 0;
        goto LABEL_25;
      }
      v17 = 39;
    }
    else
    {
      v17 = 37;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      v15);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&getFolderOperation);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Cu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    v7);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageFolderStatics);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItem);
LABEL_12:
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity(&v26);
  return (unsigned int)LastError;
}
