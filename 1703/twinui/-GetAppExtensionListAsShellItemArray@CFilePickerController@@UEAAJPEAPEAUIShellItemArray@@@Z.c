/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803AE770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x18039FA40 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x1803B1E84 (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1803BAD40 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804BB400 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1804BCB5C (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1804BEE80 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        CFilePickerController *this,
        IShellItemArray **ppAppList)
{
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  HRESULT FilteredAndSortedAppExtensionList; // eax
  HRESULT v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edi
  IShellItem *ptr; // rbx
  HRESULT v13; // eax
  IExtensionList *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IExtensionListItem> extListItem; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> sortedObjectArray; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IAppListItem> appListItem; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> sortedList; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> extList; // [rsp+60h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> appItemsArrayAsShellItems; // [rsp+68h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> ppv; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE sc[28]; // [rsp+78h] [rbp+17h] OVERLAPPED BYREF
  int v28; // [rsp+94h] [rbp+33h]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)sc = -2LL;
  *ppAppList = 0LL;
  ppv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&ppv.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1230;
LABEL_36:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      Instance);
    goto LABEL_38;
  }
  if ( !CFilePickerController::_ShouldShowAppList(this) )
    goto LABEL_34;
  appItemsArrayAsShellItems.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appItemsArrayAsShellItems);
  v7 = CExtensionList::CreateInstance(
         this->m_contractID._psz,
         0LL,
         &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
         (void **)&appItemsArrayAsShellItems.ptr_);
  v5 = v7;
  if ( v7 >= 0 )
  {
    *(_tagpropertykey *)&sc[8] = PKEY_ItemNameDisplay;
    v28 = 1;
    extList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extList);
    FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                          (CPickerController *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil>,1,0>,
                                          (IExtensionList *)appItemsArrayAsShellItems.ptr_,
                                          0,
                                          (SORTCOLUMN *)&sc[8],
                                          &extList.ptr_);
    v5 = FilteredAndSortedAppExtensionList;
    if ( FilteredAndSortedAppExtensionList < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4DEu,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        FilteredAndSortedAppExtensionList);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extList);
      goto LABEL_32;
    }
    shellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&shellItem);
    v9 = MapExtensionsToAppItemsSorted(extList.ptr_, (const SORTCOLUMN *)&sc[8], 1u, (IObjectArray **)&shellItem);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1250;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
LABEL_30:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&shellItem);
      goto LABEL_31;
    }
    LODWORD(extListItem.ptr_) = 0;
    v9 = ((__int64 (__fastcall *)(IShellItem *, Microsoft::WRL::ComPtr<IExtensionListItem> *))shellItem.ptr_->BindToHandler)(
           shellItem.ptr_,
           &extListItem);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1255;
      goto LABEL_12;
    }
    v11 = 0;
    if ( LODWORD(extListItem.ptr_) )
    {
      while ( 1 )
      {
        sortedList.ptr_ = 0LL;
        ptr = shellItem.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sortedList);
        v13 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IExtensionList> *))ptr->GetParent)(
                ptr,
                v11,
                &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                &sortedList);
        v5 = v13;
        if ( v13 < 0 )
          break;
        sortedObjectArray.ptr_ = 0LL;
        v14 = sortedList.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sortedObjectArray);
        v15 = ((__int64 (__fastcall *)(IExtensionList *, Microsoft::WRL::ComPtr<IObjectArray> *))v14->GetFilteredAndSortedExtensionList)(
                v14,
                &sortedObjectArray);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x4EEu,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v15);
          goto LABEL_27;
        }
        if ( this->m_isRestrictedPicker
          || !CFilePickerController::IsFileExplorerApp(this, (IExtensionListItem *)sortedObjectArray.ptr_) )
        {
          appListItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appListItem);
          v16 = _MapExtensionToAppItem((IExtensionListItem *)sortedObjectArray.ptr_, 0LL, (IShellItem **)&appListItem);
          v5 = v16;
          if ( v16 < 0 )
          {
            v17 = 1268;
LABEL_25:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v17,
              "shell\\twinui\\picker\\filepickercontroller.cpp",
              v16);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appListItem);
LABEL_27:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sortedObjectArray);
            goto LABEL_29;
          }
          v16 = ppv.ptr_->AddObject(ppv.ptr_, appListItem.ptr_);
          v5 = v16;
          if ( v16 < 0 )
          {
            v17 = 1270;
            goto LABEL_25;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appListItem);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sortedObjectArray);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sortedList);
        if ( ++v11 >= LODWORD(extListItem.ptr_) )
          goto LABEL_33;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4EBu,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v13);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sortedList);
      goto LABEL_30;
    }
LABEL_33:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&shellItem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extList);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appItemsArrayAsShellItems);
LABEL_34:
    Instance = ppv.ptr_->QueryInterface(ppv.ptr_, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)ppAppList);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_38;
    }
    v6 = 1276;
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x4D7u, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appItemsArrayAsShellItems);
LABEL_38:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&ppv);
  return v5;
}
