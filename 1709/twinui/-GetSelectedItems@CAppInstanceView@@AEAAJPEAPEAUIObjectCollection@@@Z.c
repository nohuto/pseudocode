/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x18034BC00
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034B6F0 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034DC00 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(CAppInstanceView *this, IObjectCollection **ppCollection)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  unsigned __int64 celem; // rdi
  int Instance; // eax
  unsigned int v9; // edx
  int v10; // eax
  ITaskService *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  unsigned __int64 v14; // rsi
  __int64 v15; // r14
  IObjectCollection *v16; // rax
  Microsoft::WRL::ComPtr<IPickerInternal> pickerInternal; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  PICKER_TYPE type; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> itemsSelected; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> item; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v24; // [rsp+98h] [rbp+58h] BYREF

  v19 = -2LL;
  *ppCollection = 0LL;
  pickerInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&pickerInternal.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    Service = pickerInternal.ptr_->get_PickerType(pickerInternal.ptr_, &type);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 522;
      goto LABEL_5;
    }
    celem = this->_itemIdsSelected._celem;
    if ( !celem && type != PICKER_TYPE_SAVE )
    {
      v5 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x20Fu,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        -2147023728);
      goto LABEL_31;
    }
    itemsSelected.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&itemsSelected);
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (LPVOID *)&itemsSelected.ptr_);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v9 = 531;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        Instance);
      goto LABEL_30;
    }
    if ( type != PICKER_TYPE_SAVE || celem )
    {
      v14 = 0LL;
      if ( celem )
      {
        v15 = 0LL;
        while ( 1 )
        {
          Instance = itemsSelected.ptr_->AddObject(itemsSelected.ptr_, this->_itemIdsSelected._parray[v15].item.ptr_);
          v5 = Instance;
          if ( Instance < 0 )
            break;
          ++v14;
          ++v15;
          if ( v14 >= celem )
            goto LABEL_29;
        }
        v9 = 551;
        goto LABEL_28;
      }
    }
    else
    {
      v24.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v10 = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&v24.ptr_);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x219u,
          "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          v10);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_30:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&itemsSelected);
        goto LABEL_31;
      }
      item.ptr_ = 0LL;
      ptr = v24.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      v12 = ((__int64 (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<IShellItem> *))ptr->__vftable[1].GetFolder)(
              ptr,
              &item);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 540;
LABEL_19:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
        goto LABEL_20;
      }
      v12 = itemsSelected.ptr_->AddObject(itemsSelected.ptr_, item.ptr_);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 542;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
LABEL_29:
    v16 = itemsSelected.ptr_;
    itemsSelected.ptr_ = 0LL;
    *ppCollection = v16;
    v5 = 0;
    goto LABEL_30;
  }
  v6 = 519;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    Service);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
  return v5;
}
