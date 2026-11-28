/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x18057A4D8 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x18057B3B0 (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon @ 0x18057AC14 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x18057B560 (TileIconLoader--GetIconFromExtractIcon.c)
 *     TileIconLoader::GetIconFromImageList @ 0x18057B638 (TileIconLoader--GetIconFromImageList.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x18057BDA0 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057C3C0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap(
        TileIconLoader *this,
        IUnknown *punk,
        struct IWICBitmapSource *a3)
{
  __int64 v6; // rax
  HRESULT v7; // eax
  char v8; // bl
  struct IWICBitmapSource **v9; // r9
  LPVOID v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  int Icon; // eax
  int IconFromExtractIcon; // eax
  int IconFromImageList; // eax
  int v16; // r8d
  int FallbackIcon; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  void **v22[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct TileIconLoader::GetIconParamsPriv *v24; // [rsp+70h] [rbp+30h] BYREF
  void *ppv; // [rsp+80h] [rbp+40h] BYREF
  LPCWSTR pszFile; // [rsp+88h] [rbp+48h] BYREF

  v24 = 0LL;
  *((_BYTE *)this + 24) = 0;
  a3->lpVtbl = 0LL;
  if ( (*((_BYTE *)this + 20) & 4) != 0 )
  {
    pv = 0LL;
    v6 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           (__int64)v22,
           (__int64)&pv);
    v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(v6 + 8));
    if ( v7 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x268,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v7);
      v8 = 0;
    }
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v22);
    if ( v8 )
    {
      pszFile = 0LL;
      v10 = pv;
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pszFile);
      if ( (unsigned int)ILGetHiddenStringAllocW(v10, v12, v11) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateFileExtractIconW(pszFile, 1u, &GUID_000214fa_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          *((_DWORD *)this + 5) |= 2u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          Icon = TileIconLoader::GetBitmapFromExtractIcon(
                   (__int64)this,
                   (struct IExtractIconW *)ppv,
                   0x102u,
                   (struct IWICBitmapSource **)&v24);
          if ( Icon < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x273,
              (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
              (const char *)(unsigned int)Icon);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      }
      if ( pszFile )
        CoTaskMemFree((LPVOID)pszFile);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v24 )
      goto LABEL_23;
  }
  if ( *((_BYTE *)this + 24) )
    goto LABEL_27;
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    IconFromExtractIcon = TileIconLoader::GetIconFromExtractIcon(this, punk, 258LL, &v24);
    if ( IconFromExtractIcon >= 0 )
      goto LABEL_23;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27D,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)IconFromExtractIcon);
  }
  *((_DWORD *)this + 5) &= ~2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  IconFromImageList = TileIconLoader::GetIconFromImageList(this, punk, &v24);
  if ( IconFromImageList >= 0
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x286,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)IconFromImageList),
        *((_DWORD *)this + 5) |= 2u,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24),
        FallbackIcon = TileIconLoader::GetFallbackIcon(
                         (__int64)this,
                         (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))punk,
                         v16,
                         &v24),
        v18 = FallbackIcon,
        FallbackIcon >= 0) )
  {
LABEL_23:
    if ( !*((_BYTE *)this + 24) )
    {
      FallbackIcon = TileIconLoader::ResizeBitmapIfRequired(this, v24, a3, v9);
      v18 = FallbackIcon;
      if ( FallbackIcon < 0 )
      {
        v19 = 660LL;
        goto LABEL_26;
      }
    }
LABEL_27:
    v18 = 0;
    goto LABEL_28;
  }
  v19 = 652LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)FallbackIcon);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v18;
}
