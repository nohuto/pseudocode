/*
 * XREFs of ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057BE28
 * Callers:
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18057C3C0 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1803A42F4 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x18057C4BC (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

__int64 __fastcall TileIconLoader::PadWicBitmapIfRequired(
        TileIconLoader *this,
        struct IWICBitmapSource *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  struct IWICBitmapSourceVtbl *v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // ecx
  struct IWICBitmapSource *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  int v18; // eax
  HRESULT v19; // eax
  void *v20; // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  enum WICBitmapDitherType v24; // r9d
  int v25; // eax
  struct IWICBitmapSource *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  struct IWICBitmapSource **v30; // [rsp+20h] [rbp-B9h]
  bool v31[8]; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-8Dh] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, struct IWICBitmapSource *); // [rsp+50h] [rbp-89h] BYREF
  __int64 v35; // [rsp+58h] [rbp-81h] BYREF
  void *ppIFactory; // [rsp+60h] [rbp-79h] BYREF
  struct IWICBitmapSource *v37; // [rsp+68h] [rbp-71h] BYREF
  unsigned int v38; // [rsp+70h] [rbp-69h] BYREF
  unsigned int v39; // [rsp+74h] [rbp-65h] BYREF
  struct IWICBitmapSource *v40[2]; // [rsp+78h] [rbp-61h] BYREF
  struct _GUID v41; // [rsp+90h] [rbp-49h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-39h]
  __int64 v43; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-21h]
  struct _GUID v45; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-9h]
  int v47; // [rsp+D8h] [rbp-1h]
  __int128 v48; // [rsp+E0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  a3->lpVtbl = 0LL;
  v37 = a2;
  v7 = (struct IWICBitmapSourceVtbl *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v37);
  v8 = *((_DWORD *)this + 2);
  v9 = *((_DWORD *)this + 3);
  v10 = (*((__int64 (__fastcall **)(struct IWICBitmapSourceVtbl *, unsigned int *, unsigned int *))v7->QueryInterface + 3))(
          v7,
          &v38,
          &v39);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = v38;
    if ( v38 <= v8 )
    {
      v13 = v39;
      if ( v39 <= v9 )
      {
        v32 = v38;
        v33 = v39;
LABEL_12:
        if ( v8 == v12 && v9 == v13 )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v37);
          a3->lpVtbl = v7;
LABEL_41:
          v11 = 0;
          goto LABEL_42;
        }
        v17 = *(_QWORD *)this;
        v34 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource *)))(*(_QWORD *)v17 + 136LL))(
                v17,
                v8,
                v9,
                &GUID_WICPixelFormat32bppPBGRA,
                2,
                &v34);
        v11 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FC,
            (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
            (const char *)(unsigned int)v18);
LABEL_39:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
          goto LABEL_42;
        }
        ppIFactory = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        v19 = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_06152247_6f50_465a_9245_118bfd3b6007,
                0LL,
                &ppIFactory);
        v11 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FF,
            (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
            (const char *)(unsigned int)v19);
LABEL_38:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
          goto LABEL_39;
        }
        *(_DWORD *)&v41.Data4[4] = 0;
        v42 = 0LL;
        v20 = ppIFactory;
        v40[0] = (struct IWICBitmapSource *)0x100000057LL;
        *(_QWORD *)&v41.Data2 = 0x100000057LL;
        v41.Data1 = 0;
        v45 = v41;
        *(_QWORD *)v31 = 0LL;
        v46 = 0LL;
        v47 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
        v21 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, struct IWICBitmapSource *), struct _GUID *, bool *))(*(_QWORD *)v20 + 104LL))(
                v20,
                v34,
                &v45,
                v31);
        v11 = v21;
        if ( v21 >= 0 )
        {
          v43 = 0LL;
          v44 = 0LL;
          v21 = (*((__int64 (__fastcall **)(struct IWICBitmapSourceVtbl *, __int64 *))v7->QueryInterface + 4))(v7, &v43);
          v11 = v21;
          if ( v21 >= 0 )
          {
            v23 = v43 - *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1;
            if ( v43 == *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1 )
              v23 = v44 - *(_QWORD *)GUID_WICPixelFormat32bppPBGRA.Data4;
            if ( v23 )
            {
              v40[0] = 0LL;
              v41 = GUID_WICPixelFormat32bppPBGRA;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v40);
              v25 = ConvertWICBitmapPixelFormat(
                      *(struct IWICImagingFactory **)this,
                      (struct IWICBitmapSource *)v7,
                      &v41,
                      v24,
                      v40);
              v11 = v25;
              if ( v25 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x20C,
                  (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
                  (const char *)(unsigned int)v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v40);
                goto LABEL_37;
              }
              v26 = (struct IWICBitmapSource *)v7;
              v7 = (struct IWICBitmapSourceVtbl *)v40[0];
              v37 = v40[0];
              v40[0] = v26;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v40);
            }
            v40[0] = (struct IWICBitmapSource *)0x100000057LL;
            v40[1] = (struct IWICBitmapSource *)0x42C0000042C00000LL;
            v35 = 0LL;
            v41 = *(struct _GUID *)v40;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            v27 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSourceVtbl *, struct _GUID *, __int64 *))(**(_QWORD **)v31 + 40LL))(
                    *(_QWORD *)v31,
                    v7,
                    &v41,
                    &v35);
            v11 = v27;
            if ( v27 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v31 + 384LL))(*(_QWORD *)v31);
              v42 = 0LL;
              v41 = (struct _GUID)_xmm;
              (*(void (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v31 + 240LL))(*(_QWORD *)v31, &v41);
              v40[0] = 0LL;
              v40[1] = 0LL;
              (*(void (__fastcall **)(_QWORD, struct IWICBitmapSource **))(**(_QWORD **)v31 + 376LL))(
                *(_QWORD *)v31,
                v40);
              *(float *)v40 = (float)((v8 - v32) >> 1);
              *((float *)v40 + 1) = (float)((v9 - v33) >> 1);
              *(float *)&v40[1] = (float)((v32 + v8) >> 1);
              *((float *)&v40[1] + 1) = (float)((v33 + v9) >> 1);
              v48 = *(_OWORD *)v40;
              (*(void (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)v31 + 208LL))(
                *(_QWORD *)v31,
                v35,
                &v48);
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v31 + 392LL))(
                      *(_QWORD *)v31,
                      0LL,
                      0LL);
              v11 = v27;
              if ( v27 >= 0 )
              {
                v27 = (**v34)(v34, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a3);
                v11 = v27;
                if ( v27 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
                  goto LABEL_41;
                }
                v28 = 547LL;
              }
              else
              {
                v28 = 546LL;
              }
            }
            else
            {
              v28 = 532LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v28,
              (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
              (const char *)(unsigned int)v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            goto LABEL_37;
          }
          v22 = 519LL;
        }
        else
        {
          v22 = 515LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v21);
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
        goto LABEL_38;
      }
    }
    *(_QWORD *)v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
    LOBYTE(v14) = 1;
    v15 = TileIconLoader::ScaleWicBitmapIfRequired(
            this,
            (struct TileIconLoader::GetIconParamsPriv *)a2,
            v14,
            (bool)v31,
            v30);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v7 = *(struct IWICBitmapSourceVtbl **)v31;
      v15 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *))(**(_QWORD **)v31 + 24LL))(
              *(_QWORD *)v31,
              &v32,
              &v33);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v37 = (struct IWICBitmapSource *)v7;
        *(_QWORD *)v31 = a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
        v13 = v33;
        v12 = v32;
        goto LABEL_12;
      }
      v16 = 492LL;
    }
    else
    {
      v16 = 490LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DC,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)v10);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return v11;
}
