/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803B022C
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803BB480 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180225904 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803AB4E4 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1803B7408 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803B9EE0 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        IObjectCollection *itemsInLocation)
{
  unsigned int v4; // edi
  IFileDialog *v5; // rbx
  int BindCtx; // ebx
  IShellFolder *ptr; // rbx
  IShellFolder *v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IShellItem2> *v12; // rbx
  HRESULT v13; // eax
  CFilePickerController *v14; // rcx
  unsigned int v15; // edx
  HRESULT NewStreamItem; // eax
  IStream *v17; // rbx
  HRESULT v18; // eax
  int v19; // eax
  int v20; // eax
  IDelegateItem *v21; // rdx
  bool v22; // r8
  IShellItem *v23; // r9
  HRESULT Related; // eax
  unsigned int v25; // edx
  IShellFolder *v26; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_bindContext; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_fileStream; // rcx
  IDelegateItem *v29; // rdx
  bool v30; // r8
  IShellItem *v31; // r9
  HRESULT v32; // eax
  unsigned int v33; // edx
  HRESULT v34; // eax
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> bindContext; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> currentLocation; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IStream> fileStream; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> delegateItem; // [rsp+58h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> newItem; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> parentItem; // [rsp+68h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileName; // [rsp+70h] [rbp-1h] BYREF
  __int64 v44; // [rsp+88h] [rbp+17h]
  Microsoft::WRL::ComPtr<IShellItem2> shellItem2; // [rsp+90h] [rbp+1Fh]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> > p; // [rsp+98h] [rbp+27h] BYREF
  __int64 v47; // [rsp+A0h] [rbp+2Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  shellItem2.ptr_ = (IShellItem2 *)-2LL;
  parentFolder.ptr_ = (IShellFolder *)this->_spsiSaveResult.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&parentFolder);
  v4 = 0;
  if ( parentFolder.ptr_
    || (v5 = this->_spFileDialog.ptr_,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentFolder),
        v5->GetResult(v5, (IShellItem **)&parentFolder) >= 0) )
  {
    currentLocation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentLocation);
    currentLocation.ptr_ = 0LL;
    BindCtx = CreateBindCtx(0, (LPBC *)&currentLocation);
    if ( BindCtx < 0 )
    {
LABEL_48:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x316u,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        BindCtx);
      v4 = BindCtx;
      goto LABEL_49;
    }
    p.ptr_ = (Microsoft::WRL::ComPtr<IShellItem2> *)16;
    v47 = 18LL;
    BindCtx = ((__int64 (__fastcall *)(IShellItem *, Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> > *))currentLocation.ptr_->GetAttributes)(
                currentLocation.ptr_,
                &p);
    if ( BindCtx < 0 )
    {
      SafeRelease<IShellItemArray>((IQueryAssociations **)&currentLocation);
      goto LABEL_48;
    }
    delegateItem.ptr_ = 0LL;
    ptr = parentFolder.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&delegateItem);
    if ( ((int (__fastcall *)(IShellFolder *, IShellItem *, _GUID *, GUID *, Microsoft::WRL::ComPtr<IShellItem> *))ptr->ParseDisplayName)(
           ptr,
           currentLocation.ptr_,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           &delegateItem) < 0 )
    {
      fileStream.ptr_ = 0LL;
      v8 = parentFolder.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fileStream);
      v9 = ((__int64 (__fastcall *)(IShellFolder *, Microsoft::WRL::ComPtr<IStream> *))v8->EnumObjects)(v8, &fileStream);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x31Du,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          v9);
LABEL_37:
        p_fileStream = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fileStream;
LABEL_43:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_fileStream);
        v4 = v10;
LABEL_47:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&delegateItem);
LABEL_49:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentLocation);
        goto LABEL_50;
      }
      p.ptr_ = 0LL;
      v11 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
              (Microsoft::WRL::ComPtr<IShellItem> *)&parentFolder,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> >)&p);
      v10 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x320u,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          v11);
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
        goto LABEL_37;
      }
      fileName._cchStringData = 0LL;
      fileName._cchStringDataCapacity = 0LL;
      v44 = 0LL;
      v12 = p.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileName._cchStringData);
      fileName._cchStringDataCapacity = -1LL;
      v44 = -1LL;
      v13 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IShellItem2> *, _tagpropertykey *, unsigned __int64 *))v12->ptr_[17].__vftable)(
              v12,
              &PKEY_FileName,
              &fileName._cchStringData);
      v10 = v13;
      if ( v13 < 0 )
      {
        v15 = 802;
LABEL_32:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          v13);
        goto LABEL_35;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(
                        v14,
                        (IShellItem *)fileStream.ptr_,
                        (const wchar_t *)fileName._cchStringData);
      v10 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x339u,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            NewStreamItem);
          goto LABEL_35;
        }
        v26 = parentFolder.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&delegateItem);
        v13 = ((__int64 (__fastcall *)(IShellFolder *, IShellItem *, _GUID *, GUID *, Microsoft::WRL::ComPtr<IShellItem> *))v26->ParseDisplayName)(
                v26,
                currentLocation.ptr_,
                &BHID_Stream,
                &GUID_0000000c_0000_0000_c000_000000000046,
                &delegateItem);
        v10 = v13;
        if ( v13 < 0 )
        {
          v15 = 821;
          goto LABEL_32;
        }
      }
      else
      {
        bindContext.ptr_ = 0LL;
        v17 = fileStream.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
        v18 = ((__int64 (__fastcall *)(IStream *, _QWORD, _GUID *, GUID *, Microsoft::WRL::ComPtr<IBindCtx> *))v17->Read)(
                v17,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &bindContext);
        v10 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x329u,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v18);
LABEL_27:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
LABEL_35:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileName._cchStringData);
          goto LABEL_36;
        }
        fileName._pszStringData = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fileName);
        v19 = SHGetItemFromObject(
                bindContext.ptr_,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&fileName._pszStringData);
        v10 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x32Bu,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v19);
LABEL_26:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fileName);
          goto LABEL_27;
        }
        parentItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentItem);
        v20 = SHCreateItemFromRelativeName(
                (IShellItem *)fileName._pszStringData,
                (PCWSTR)fileName._cchStringData,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&parentItem.ptr_);
        v10 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x32Du,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v20);
LABEL_25:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentItem);
          goto LABEL_26;
        }
        newItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newItem);
        Related = GetRelatedItem<IDelegateItem>(parentItem.ptr_, v21, v22, v23, (void **)&newItem.ptr_);
        v10 = Related;
        if ( Related < 0 )
        {
          v25 = 815;
LABEL_24:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v25,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            Related);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newItem);
          goto LABEL_25;
        }
        Related = itemsInLocation->AddObject(itemsInLocation, newItem.ptr_);
        v10 = Related;
        if ( Related < 0 )
        {
          v25 = 816;
          goto LABEL_24;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newItem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentItem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fileName);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileName._cchStringData);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
      p_bindContext = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fileStream;
LABEL_45:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_bindContext);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&delegateItem);
      v34 = CFilePickerController::ProtectFile(this, (IShellItem *)parentFolder.ptr_);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x346u, "shell\\twinui\\picker\\filepickercontroller.cpp", v34);
      goto LABEL_47;
    }
    bindContext.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&bindContext);
    v32 = GetRelatedItem<IDelegateItem>((IShellItem *)parentFolder.ptr_, v29, v30, v31, (void **)&bindContext.ptr_);
    v10 = v32;
    if ( v32 >= 0 )
    {
      v32 = itemsInLocation->AddObject(itemsInLocation, bindContext.ptr_);
      v10 = v32;
      if ( v32 >= 0 )
      {
        p_bindContext = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&bindContext;
        goto LABEL_45;
      }
      v33 = 833;
    }
    else
    {
      v33 = 832;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v33, "shell\\twinui\\picker\\filepickercontroller.cpp", v32);
    p_fileStream = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&bindContext;
    goto LABEL_43;
  }
LABEL_50:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentFolder);
  return v4;
}
