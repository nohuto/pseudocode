/*
 * XREFs of ?MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804E8070
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x1803D32D0 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804E6BEC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ClickNoteCommon::MakeDssTokenFromPath(
        wchar_t *screenshotPath,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *tokenString)
{
  HRESULT ActivationFactory; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  HRESULT v5; // ebx
  ITaskService *ptr; // rbx
  __int64 v7; // rax
  HRESULT v8; // eax
  Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *v9; // rdi
  HRESULT v10; // edx
  void *v11; // r8
  HSTRING__ *hstr; // rbx
  HRESULT v13; // eax
  Windows::Storage::IStorageFile *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> sharedStorageAccessManager; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> storageFile; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> > spGetFileOperation; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFileStatics> spStorageFileStatics; // [rsp+40h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v23; // [rsp+48h] [rbp-9h] BYREF
  wchar_t *strRef[3]; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+70h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  strRef[2] = (wchar_t *)-2LL;
  strRef[0] = screenshotPath;
  v23.ptr_ = 0LL;
  v25.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v25,
    RuntimeClass_Windows_Storage_StorageFile,
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v25.hstr_, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v23);
  v5 = ActivationFactory;
  v25.hstr_ = 0LL;
  if ( ActivationFactory >= 0 )
  {
    spStorageFileStatics.ptr_ = 0LL;
    ptr = v23.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const wchar_t **)strRef, v4);
    v8 = ((__int64 (__fastcall *)(ITaskService *, _QWORD, Microsoft::WRL::ComPtr<Windows::Storage::IStorageFileStatics> *))ptr->Invoke)(
           ptr,
           *(_QWORD *)(v7 + 24),
           &spStorageFileStatics);
    v5 = v8;
    v25.hstr_ = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xD8u,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFileStatics);
      goto LABEL_20;
    }
    spGetFileOperation.ptr_ = 0LL;
    v9 = (Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *)spStorageFileStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGetFileOperation);
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v9,
           v10,
           v11);
    if ( v5 < 0 || (v5 = v9->GetResults(v9, (Windows::Storage::IStorageFile **)&spGetFileOperation), v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDAu,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v5);
      goto LABEL_18;
    }
    storageFile.ptr_ = 0LL;
    v25.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v25,
      RuntimeClass_Windows_ApplicationModel_DataTransfer_SharedStorageAccessManager,
      0x41u,
      0x40u);
    hstr = v25.hstr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageFile);
    v13 = RoGetActivationFactory(hstr, &GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5, &storageFile);
    v5 = v13;
    v25.hstr_ = 0LL;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE0u,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v13);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageFile);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGetFileOperation);
      goto LABEL_19;
    }
    v14 = storageFile.ptr_;
    WindowsDeleteString(0LL);
    sharedStorageAccessManager.ptr_ = 0LL;
    v15 = ((__int64 (__fastcall *)(Windows::Storage::IStorageFile *, Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *))v14->get_FileType)(
            v14,
            spGetFileOperation.ptr_,
            &sharedStorageAccessManager);
    v5 = v15;
    if ( v15 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)sharedStorageAccessManager.ptr_, 0LL);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              tokenString,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v16 = 228;
    }
    else
    {
      v16 = 226;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v15);
LABEL_15:
    WindowsDeleteString((HSTRING)sharedStorageAccessManager.ptr_);
    sharedStorageAccessManager.ptr_ = 0LL;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD4u,
    "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    ActivationFactory);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v5;
}
