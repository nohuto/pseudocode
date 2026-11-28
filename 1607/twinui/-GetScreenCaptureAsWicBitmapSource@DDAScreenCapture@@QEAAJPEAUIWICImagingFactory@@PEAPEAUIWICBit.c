/*
 * XREFs of ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180457F18
 * Callers:
 *     ?GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z @ 0x180454B70 (-GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIWICBitmapFlipRotator@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFlipRotator@@@12@@Z @ 0x180457C8C (--$-4UIWICBitmapFlipRotator@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??$As@UID3D11Texture2D@@@?$ComPtr@UIDXGIResource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UID3D11Texture2D@@@WRL@Microsoft@@@Details@12@@Z @ 0x180457CD4 (--$As@UID3D11Texture2D@@@-$ComPtr@UIDXGIResource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$ScopeExit@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@details@0@$$QEAV_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@Z @ 0x180457D18 (--$ScopeExit@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1b972.c)
 *     _lambda_1b97277dfd06d1a10fbbec949ac204fa_::_lambda_1b97277dfd06d1a10fbbec949ac204fa_ @ 0x180457D44 (_lambda_1b97277dfd06d1a10fbbec949ac204fa_--_lambda_1b97277dfd06d1a10fbbec949ac204fa_.c)
 *     ??1?$ScopeExitFn@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@details@wil@@QEAA@XZ @ 0x180457D84 (--1-$ScopeExitFn@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@details@wil@@QEAA@XZ.c)
 *     ?InitializeDuplication@DDAScreenCapture@@AEAAJXZ @ 0x1804585CC (-InitializeDuplication@DDAScreenCapture@@AEAAJXZ.c)
 *     ?TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z @ 0x180458B60 (-TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall DDAScreenCapture::GetScreenCaptureAsWicBitmapSource(
        DDAScreenCapture *this,
        struct IWICImagingFactory *a2,
        struct IWICBitmapSource **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  struct IWICBitmapSource *v20; // rax
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  struct IWICBitmapSource *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct IDXGIResource *v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29[2]; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v31; // [rsp+98h] [rbp-68h] BYREF
  char v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h] BYREF
  int v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v37; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v38; // [rsp+DCh] [rbp-24h]
  __int64 v39; // [rsp+F4h] [rbp-Ch]
  __int64 v40; // [rsp+FCh] [rbp-4h]
  GUID v41; // [rsp+108h] [rbp+8h] BYREF
  GUID v42; // [rsp+118h] [rbp+18h] BYREF
  DXGI_OUTDUPL_FRAME_INFO v43; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v35 = -2LL;
  *a3 = 0LL;
  v25 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 80LL))(*((_QWORD *)this + 15));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 139LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_48;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v6 = DDAScreenCapture::TryAcquireFrame(this, &v43, &v25);
  v7 = v6;
  if ( v6 == -2005270490 )
  {
    v6 = DDAScreenCapture::InitializeDuplication(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 145LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v6 = DDAScreenCapture::TryAcquireFrame(this, &v43, &v25);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 146LL;
      goto LABEL_10;
    }
  }
  else if ( v6 < 0 )
  {
    v8 = 150LL;
    goto LABEL_10;
  }
  v29[0] = (__int64)this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v31, v29);
  if ( v43.AccumulatedFrames )
  {
    v28 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IDXGIResource>::As<ID3D11Texture2D>(&v25, &v28);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)v9);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_45;
    }
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 80LL))(v28, &v37);
    v26 = 0LL;
    v39 = 3LL;
    v40 = 0x20000LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD, __int64 *))(**((_QWORD **)this + 13) + 40LL))(
            *((_QWORD *)this + 13),
            &v37,
            0LL,
            &v26);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 175LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)v10);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_44;
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 14) + 376LL))(
      *((_QWORD *)this + 14),
      v26,
      v28);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _DWORD, __int64 *))(**((_QWORD **)this + 14)
                                                                                         + 112LL))(
            *((_QWORD *)this + 14),
            v26,
            0LL,
            1LL,
            0,
            &v33);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 180LL;
      goto LABEL_19;
    }
    v12 = lambda_1b97277dfd06d1a10fbbec949ac204fa_::_lambda_1b97277dfd06d1a10fbbec949ac204fa_(v29, &v26, (__int64)this);
    wil::ScopeExit<_lambda_1b97277dfd06d1a10fbbec949ac204fa_>((__int64)v36, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    v27 = 0LL;
    v41 = GUID_WICPixelFormat32bppBGRA;
    v13 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, _QWORD, _QWORD, GUID *, int, unsigned int, __int64, __int64 *))a2->lpVtbl->CreateBitmapFromMemory)(
            a2,
            v37,
            v38,
            &v41,
            v34,
            v34 * v38,
            v33,
            &v27);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)v13);
LABEL_42:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      wil::details::ScopeExitFn<_lambda_1b97277dfd06d1a10fbbec949ac204fa_>::~ScopeExitFn<_lambda_1b97277dfd06d1a10fbbec949ac204fa_>(v36);
      goto LABEL_43;
    }
    v29[0] = 0LL;
    if ( v38 <= v37 )
    {
      Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(v29, &v27);
    }
    else
    {
      v23 = 0LL;
      v14 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a2->lpVtbl->CreateBitmapFlipRotator)(
              a2,
              &v23);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 203LL;
        goto LABEL_27;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 64LL))(v23, v27, 3LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 204LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
          (const char *)(unsigned int)v14);
        v16 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        goto LABEL_41;
      }
      Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(v29, &v23);
      v17 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v42 = GUID_WICPixelFormat24bppBGR;
    v24 = 0LL;
    v18 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))a2->lpVtbl->CreateFormatConverter)(
            a2,
            &v24);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v30 = 0;
      v18 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, GUID *, int *))v24->lpVtbl[1].AddRef)(
              v24,
              &v41,
              &v42,
              &v30);
      v7 = v18;
      if ( v18 >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v24->lpVtbl[1].QueryInterface)(
                v24,
                v29[0],
                &v42,
                0LL,
                0LL,
                0LL,
                0);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v20 = v24;
          v24 = 0LL;
          *a3 = v20;
          v7 = 0;
          goto LABEL_40;
        }
        v19 = 218LL;
      }
      else
      {
        v19 = 217LL;
      }
    }
    else
    {
      v19 = 215LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v18);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    goto LABEL_42;
  }
  v7 = -2147483638;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA1,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
    (const char *)0x8000000ALL);
LABEL_45:
  if ( v32 )
  {
    v32 = 0;
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v31 + 112LL))(*v31);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)v21);
  }
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v7;
}
