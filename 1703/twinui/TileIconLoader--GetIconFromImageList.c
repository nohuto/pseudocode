/*
 * XREFs of TileIconLoader::GetIconFromImageList @ 0x1804B2500
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1804B1DD0 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804AB934 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromImageList(
        TileIconLoader::GetIconParamsPriv *params,
        IShellItem *shellItem,
        IWICBitmapSource **bitmap)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  IParentAndItem *ptr; // rdi
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v9; // rbx
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rsi
  _ITEMIDLIST *pRaw; // rdi
  _ITEMIDLIST *Myptr; // rcx
  unsigned int v13; // edx
  int v14; // eax
  unsigned int v15; // edx
  HRESULT v16; // eax
  unsigned int v17; // edx
  HRESULT v18; // eax
  unsigned int v19; // edx
  IImageListContainer *v20; // rbx
  HRESULT v21; // eax
  unsigned int v22; // edx
  HRESULT v23; // eax
  unsigned int v24; // edx
  IImageListContainer *v25; // rbx
  IImageListContainer *v26; // rbx
  HICON__ *m_ptr; // rdi
  IImageList2 *v28; // rsi
  DWORD LastError; // ebx
  HRESULT v30; // eax
  Microsoft::WRL::ComPtr<IImageList2> imageList; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImageListContainer> layerImageListContainer; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<ILayerImageList> layerImageList; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IGangImageList> gangImageList; // [rsp+48h] [rbp-31h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__cdecl*)(HICON__ *),&DestroyIcon,wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t> > > iconHandle; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImageListContainer> gangImageListContainer; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> parentAndItem; // [rsp+68h] [rbp-11h] BYREF
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > childPidl; // [rsp+70h] [rbp-9h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+78h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  int iconIndex; // [rsp+E0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> foregroundImageIndex; // [rsp+E8h] [rbp+6Fh] BYREF
  int backgroundImageIndex; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int bestRank; // [rsp+F8h] [rbp+7Fh] BYREF

  *bitmap = 0LL;
  params->TryOutOfProc = 0;
  parentAndItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentAndItem);
  v6 = shellItem->QueryInterface(shellItem, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&parentAndItem);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x120u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v6);
    goto LABEL_67;
  }
  ptr = parentAndItem.ptr_;
  parentFolder.ptr_ = 0LL;
  childPidl._Myptr = 0LL;
  v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         &result,
         &childPidl);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
  v7 = ptr->GetParentAndItem(ptr, 0LL, &parentFolder.ptr_, &v9->pRaw);
  if ( result.replace )
  {
    wrapper = result.wrapper;
    pRaw = result.pRaw;
    Myptr = result.wrapper->_Myptr;
    if ( result.pRaw != result.wrapper->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      wrapper->_Myptr = pRaw;
    }
  }
  if ( v7 < 0 )
  {
    v13 = 292;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v7);
    goto LABEL_64;
  }
  iconIndex = 0;
  v7 = SHMapIDListToSystemImageListIndex(parentFolder.ptr_, childPidl._Myptr, &iconIndex, 0LL);
  if ( v7 != -2144926975 && iconIndex > 0 || (params->Options & 1) == 0 )
    goto LABEL_17;
  if ( v7 != -2144926975 )
  {
    foregroundImageIndex.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&foregroundImageIndex);
    v7 = shellItem->BindToHandler(
           shellItem,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           (void **)&foregroundImageIndex);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&foregroundImageIndex);
  }
  if ( v7 != -2144926975 )
  {
LABEL_17:
    if ( v7 < 0 )
    {
      v13 = 319;
      goto LABEL_19;
    }
    iconHandle.m_ptr = 0LL;
    imageList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
    v14 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 335;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v15, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v14);
      goto LABEL_62;
    }
    v14 = imageList.ptr_->Resize(imageList.ptr_, params->TargetSize.cx, params->TargetSize.cy);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 336;
      goto LABEL_24;
    }
    gangImageList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageList);
    v16 = imageList.ptr_->QueryInterface(
            imageList.ptr_,
            &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
            (void **)&gangImageList);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 345;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v17, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v16);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageList);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
      if ( iconHandle.m_ptr )
        DestroyIcon(iconHandle.m_ptr);
      goto LABEL_64;
    }
    v16 = gangImageList.ptr_->GetDrawOrder(gangImageList.ptr_, params->TargetSize.cx, 0, 1, &bestRank);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 348;
      goto LABEL_29;
    }
    gangImageListContainer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageListContainer);
    v18 = gangImageList.ptr_->QueryInterface(
            gangImageList.ptr_,
            &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
            (void **)&gangImageListContainer);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 351;
LABEL_34:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v19, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v18);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gangImageListContainer);
      goto LABEL_61;
    }
    v20 = gangImageListContainer.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
    v18 = v20->GetImageList(v20, bestRank, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 354;
      goto LABEL_34;
    }
    layerImageList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageList);
    if ( imageList.ptr_->QueryInterface(
           imageList.ptr_,
           &GUID_9b604ae0_5305_40d7_9c4c_885dcbcbecd5,
           (void **)&layerImageList) >= 0 )
    {
      v21 = imageList.ptr_->ForceImagePresent(imageList.ptr_, iconIndex, 0);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 368;
LABEL_56:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v22,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v21);
        goto LABEL_59;
      }
      backgroundImageIndex = -1;
      LODWORD(foregroundImageIndex.ptr_) = -1;
      v21 = layerImageList.ptr_->GetLayered(
              layerImageList.ptr_,
              iconIndex,
              &backgroundImageIndex,
              (int *)&foregroundImageIndex);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 373;
        goto LABEL_56;
      }
      layerImageListContainer.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageListContainer);
      v23 = layerImageList.ptr_->QueryInterface(
              layerImageList.ptr_,
              &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
              (void **)&layerImageListContainer);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 376;
LABEL_48:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v24,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageListContainer);
LABEL_59:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageList);
        goto LABEL_60;
      }
      if ( LODWORD(foregroundImageIndex.ptr_) == -1 )
      {
        if ( backgroundImageIndex != -1 )
        {
          v26 = layerImageListContainer.ptr_;
          iconIndex = backgroundImageIndex;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
          v23 = v26->GetImageList(v26, 0, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
          v7 = v23;
          if ( v23 < 0 )
          {
            v24 = 386;
            goto LABEL_48;
          }
        }
      }
      else
      {
        v25 = layerImageListContainer.ptr_;
        iconIndex = (int)foregroundImageIndex.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageList);
        v23 = v25->GetImageList(v25, 1u, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&imageList.ptr_);
        v7 = v23;
        if ( v23 < 0 )
        {
          v24 = 381;
          goto LABEL_48;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layerImageListContainer);
    }
    v21 = imageList.ptr_->ForceImagePresent(imageList.ptr_, iconIndex, 0);
    v7 = v21;
    if ( v21 >= 0 )
    {
      m_ptr = iconHandle.m_ptr;
      v28 = imageList.ptr_;
      if ( iconHandle.m_ptr )
      {
        LastError = GetLastError();
        DestroyIcon(m_ptr);
        SetLastError(LastError);
      }
      iconHandle.m_ptr = 0LL;
      v21 = v28->GetIcon(v28, iconIndex, 458753u, &iconHandle.m_ptr);
      v7 = v21;
      if ( v21 >= 0 )
      {
        v30 = ConvertHICONToWICBitmap(params->ImagingFactory.ptr_, iconHandle.m_ptr, bitmap);
        v7 = v30;
        if ( v30 < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0x18Du, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v30);
        goto LABEL_59;
      }
      v22 = 395;
    }
    else
    {
      v22 = 394;
    }
    goto LABEL_56;
  }
  params->TryOutOfProc = 1;
  v7 = 0;
LABEL_64:
  if ( childPidl._Myptr )
    CoTaskMemFree(childPidl._Myptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
LABEL_67:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentAndItem);
  return (unsigned int)v7;
}
