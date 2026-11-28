/*
 * XREFs of TileIconLoader::GetIconFromImageList @ 0x18057B638
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x180576F9C (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHICON__@@XZ @ 0x18057A840 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromImageList(__int64 a1, __int64 a2, struct IWICBitmapSource **a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  HRESULT v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rbx
  void *v24; // rbx
  __int64 v25; // rdi
  HICON *v26; // rax
  void *ppvObj; // [rsp+30h] [rbp-39h] BYREF
  __int64 v29; // [rsp+38h] [rbp-31h] BYREF
  __int64 v30; // [rsp+40h] [rbp-29h] BYREF
  __int64 v31; // [rsp+48h] [rbp-21h] BYREF
  __int64 v32; // [rsp+50h] [rbp-19h] BYREF
  __int64 v33; // [rsp+58h] [rbp-11h] BYREF
  __int64 v34; // [rsp+60h] [rbp-9h] BYREF
  HICON hIcon; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  void **v37[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v39; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v40; // [rsp+D8h] [rbp+6Fh] BYREF
  int v41; // [rsp+E0h] [rbp+77h] BYREF
  int v42; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v34);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_60;
  }
  v8 = v34;
  v33 = 0LL;
  pv = 0LL;
  v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)v37,
         (__int64)&pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &v33, v9 + 8);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v37);
  if ( v7 < 0 )
  {
    v10 = 292LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_57;
  }
  v39 = 0;
  v7 = SHMapIDListToSystemImageListIndex(v33, pv, &v39, 0LL);
  if ( v7 != -2144926975 && (int)v39 > 0 || (*(_BYTE *)(a1 + 20) & 1) == 0 )
    goto LABEL_12;
  if ( v7 != -2144926975 )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v40);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
  }
  if ( v7 != -2144926975 )
  {
LABEL_12:
    if ( v7 < 0 )
    {
      v10 = 319LL;
      goto LABEL_14;
    }
    hIcon = 0LL;
    ppvObj = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    v11 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 335LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_55;
    }
    v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
            ppvObj,
            *(unsigned int *)(a1 + 8),
            *(unsigned int *)(a1 + 12));
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 336LL;
      goto LABEL_19;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v13 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvObj)(
            ppvObj,
            &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
            &v31);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 345LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v13);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
      if ( hIcon )
        DestroyIcon(hIcon);
      goto LABEL_57;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)v31 + 40LL))(
            v31,
            *(unsigned int *)(a1 + 8),
            0LL,
            1LL,
            &v42);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 348LL;
      goto LABEL_24;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v31)(
            v31,
            &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
            &v32);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 351LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v15);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_54;
    }
    v17 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v17 + 32LL))(
            v17,
            (unsigned int)v42,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &ppvObj);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 354LL;
      goto LABEL_29;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvObj)(
           ppvObj,
           &GUID_9b604ae0_5305_40d7_9c4c_885dcbcbecd5,
           &v30) >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v39, 0LL);
      v7 = v18;
      if ( v18 < 0 )
      {
        v19 = 368LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_52;
      }
      v41 = -1;
      LODWORD(v40) = -1;
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v30 + 48LL))(v30, v39, &v41, &v40);
      v7 = v18;
      if ( v18 < 0 )
      {
        v19 = 373LL;
        goto LABEL_51;
      }
      v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v20 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v30)(
              v30,
              &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
              &v29);
      v7 = v20;
      if ( v20 < 0 )
      {
        v21 = 376LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_52;
      }
      if ( (_DWORD)v40 == -1 )
      {
        if ( v41 != -1 )
        {
          v23 = v29;
          v39 = v41;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v23 + 32LL))(
                  v23,
                  0LL,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  &ppvObj);
          v7 = v20;
          if ( v20 < 0 )
          {
            v21 = 386LL;
            goto LABEL_43;
          }
        }
      }
      else
      {
        v22 = v29;
        v39 = v40;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
        v20 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, void **))(*(_QWORD *)v22 + 32LL))(
                v22,
                1LL,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                &ppvObj);
        v7 = v20;
        if ( v20 < 0 )
        {
          v21 = 381LL;
          goto LABEL_43;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    v18 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v39, 0LL);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 394LL;
      goto LABEL_51;
    }
    v24 = ppvObj;
    v25 = *(_QWORD *)ppvObj;
    v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(&hIcon);
    v18 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, HICON *))(v25 + 80))(v24, v39, 458753LL, v26);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 395LL;
      goto LABEL_51;
    }
    v18 = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, hIcon, a3);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 397LL;
      goto LABEL_51;
    }
LABEL_52:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_53;
  }
  *(_BYTE *)(a1 + 24) = 1;
  v7 = 0;
LABEL_57:
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return (unsigned int)v7;
}
