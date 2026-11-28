/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180378900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180379AB0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180379C7C (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1804B74B4 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::GetUIObjectOf(
        CAppInstanceFolder *this,
        HWND__ *hwnd,
        unsigned int cidl,
        const _ITEMIDLIST_RELATIVE **apidl,
        const _GUID *riid,
        unsigned int *__formal,
        void **ppv)
{
  void **v9; // r15
  HRESULT DelegateParentAndItem; // ebx
  const _ITEMIDLIST_RELATIVE *v11; // rsi
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v12; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  APPITEMTYPE *p_type; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  char *obj; // rsi
  CAppInstanceFolder *v21; // rcx
  void **v22; // rcx
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+40h] [rbp-20h] BYREF
  CAutoHandle<void *> shEvent; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]

  v26 = -2LL;
  v9 = ppv;
  *ppv = 0LL;
  DelegateParentAndItem = cidl != 1 ? 0x80070057 : 0;
  if ( cidl == 1 )
  {
    v11 = *apidl;
    v12 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(*apidl);
    p_type = &v12->innerData.type;
    if ( !v12 )
      p_type = (APPITEMTYPE *)(unsigned int)(v13 + 3);
    if ( *p_type == v13 )
    {
      spsi.ptr_ = 0LL;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi);
      DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                v21,
                                v11,
                                (IShellFolder **)&spsi,
                                (_ITEMID_CHILD **)&ppv);
      if ( DelegateParentAndItem >= 0 )
        DelegateParentAndItem = ((__int64 (__fastcall *)(IShellItem *, HWND__ *, __int64, void ***, const _GUID *, _QWORD, void **))spsi.ptr_->__vftable[1].Release)(
                                  spsi.ptr_,
                                  hwnd,
                                  1LL,
                                  &ppv,
                                  riid,
                                  0LL,
                                  v9);
      v22 = ppv;
      ppv = 0LL;
      CoTaskMemFree(v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi);
    }
    else
    {
      v16 = *p_type - v13 - v13;
      if ( v16 )
      {
        if ( v16 != v13 )
          return v14;
      }
      else
      {
        v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
          v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        if ( !v17 )
          goto LABEL_18;
        v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
          v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
        if ( !v18 )
          goto LABEL_18;
        v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
          v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
        if ( v19 )
        {
          return (unsigned int)-2147467262;
        }
        else
        {
LABEL_18:
          spsi.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
          DelegateParentAndItem = SHCreateItemWithParent(
                                    0LL,
                                    (IShellFolder *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].CItemIDFactory<APPINSTITEM,1346449985> >> 64)),
                                    v11,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)&spsi.ptr_);
          if ( DelegateParentAndItem >= 0 )
          {
            shEvent._obj = 0LL;
            DelegateParentAndItem = _GetSyncEventForDownload(
                                      spsi.ptr_,
                                      &PKEY_ImageParsingName,
                                      L"ImageSync",
                                      0,
                                      &shEvent._obj);
            obj = (char *)shEvent._obj;
            if ( DelegateParentAndItem >= 0 )
            {
              if ( !WaitForSingleObject(shEvent._obj, 0x1388u)
                || (DelegateParentAndItem = ResultFromKnownLastError(), DelegateParentAndItem >= 0) )
              {
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
                DelegateParentAndItem = CoCreateInstance(
                                          &CLSID_PropertyThumbnailHandler,
                                          0LL,
                                          1u,
                                          &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
                                          (LPVOID *)&ppv);
                if ( DelegateParentAndItem >= 0 )
                {
                  DelegateParentAndItem = (*((__int64 (__fastcall **)(void **, IShellItem *, _QWORD))*ppv + 3))(
                                            ppv,
                                            spsi.ptr_,
                                            0LL);
                  if ( DelegateParentAndItem >= 0 )
                    DelegateParentAndItem = (*(__int64 (__fastcall **)(void **, const _GUID *, void **))*ppv)(
                                              ppv,
                                              riid,
                                              v9);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
              }
            }
            shEvent._obj = 0LL;
            if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(obj);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
        }
      }
    }
  }
  return (unsigned int)DelegateParentAndItem;
}
