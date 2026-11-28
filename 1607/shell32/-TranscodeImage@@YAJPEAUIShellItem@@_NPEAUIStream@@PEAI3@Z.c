/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1804D1204
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804CAFB8 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800757D8 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804C91F0 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x1804D1C58 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804FF748 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 */

__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT Instance; // eax
  struct IWICBitmapSource *v8; // rcx
  int v9; // edi
  bool v10; // r15
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // ebx
  unsigned int v16; // r14d
  int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  double v21; // xmm0_8
  __int64 v22; // rax
  int v23; // edx
  struct IWICBitmapSource *v24; // rbx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  GUID *v33; // rdx
  int v34; // eax
  int v35; // eax
  float v36; // xmm6_4
  char v38; // [rsp+30h] [rbp-D0h]
  _BYTE v40[16]; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v41; // [rsp+50h] [rbp-B0h]
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  struct IWICBitmapSource *v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v45; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  struct IWICBitmapSource *v49; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v50[4]; // [rsp+A0h] [rbp-60h] BYREF
  IWICBitmapSource *pISrc; // [rsp+B0h] [rbp-50h] BYREF
  struct IWICBitmapDecoder *v52; // [rsp+B8h] [rbp-48h] BYREF
  struct IWICBitmapSource *v53; // [rsp+C0h] [rbp-40h] BYREF
  struct IWICBitmapFrameDecode *v54; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-28h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+E0h] [rbp-20h] BYREF
  struct IWICMetadataQueryReader *v58; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v59; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v61; // [rsp+100h] [rbp+0h] BYREF
  __int64 v62; // [rsp+108h] [rbp+8h]
  GUID dstFormat; // [rsp+110h] [rbp+10h] BYREF
  __int16 v64; // [rsp+120h] [rbp+20h] BYREF
  __int128 v65; // [rsp+122h] [rbp+22h]
  int v66; // [rsp+132h] [rbp+32h]
  __int16 v67; // [rsp+136h] [rbp+36h]

  v59 = 0LL;
  v60 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v8 = 0LL;
  v54 = 0LL;
  v49 = 0LL;
  v9 = Instance;
  v52 = 0LL;
  v10 = 0;
  v38 = 0;
  if ( Instance >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v43 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IWICBitmapSource **))lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           &v43);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
             ppv,
             v43,
             0LL,
             0LL,
             &v52);
      if ( v9 >= 0 )
      {
        if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))v52->lpVtbl->GetContainerFormat)(v52, &v61) >= 0 )
        {
          v12 = v61 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
          if ( v61 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
            v12 = v62 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
          v10 = v12 == 0;
        }
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, unsigned int *))v52->lpVtbl->GetFrameCount)(v52, &v45);
        if ( v9 >= 0 )
        {
          if ( v45 )
          {
            v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v52->lpVtbl->GetFrame)(
                   v52,
                   0LL,
                   &v54);
            if ( v9 >= 0 )
            {
              v9 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v54->lpVtbl->QueryInterface)(
                     v54,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &v49);
              if ( v9 >= 0 )
              {
                ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v49->lpVtbl->GetResolution)(
                  v49,
                  &v59,
                  &v60);
                v38 = 1;
              }
            }
          }
          else
          {
            v9 = -2147418113;
          }
        }
      }
    }
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v43);
    v8 = v49;
    if ( v49 )
    {
      if ( v9 >= 0 )
      {
        v13 = ValidateBitmapProportions(v49);
        v8 = v49;
        v9 = v13;
      }
    }
    else if ( v9 >= 0 )
    {
      v9 = -2147418113;
    }
  }
  v42 = 0;
  v44 = 0;
  v53 = 0LL;
  v14 = -1;
  v15 = -1;
  v16 = -1;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v8->lpVtbl->GetSize)(v8, &v42, &v44);
    if ( v9 >= 0 )
    {
      if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v45) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v50) < 0 )
      {
        v17 = v42;
        v16 = v44;
      }
      else
      {
        v17 = v42;
        v16 = v44;
        v18 = v45;
        v19 = (int)fmax(
                     (double)(int)v50[0] * ((double)(int)v42 / (double)v44),
                     (double)(int)v50[0] / ((double)(int)v42 / (double)v44));
        if ( v45 <= v19 )
          v18 = v19;
        if ( v18 != -1 )
        {
          v14 = v18;
          v15 = v18;
        }
      }
      if ( v17 > v14 || v16 > v15 )
      {
        v20 = (int)((double)(int)v15 / (double)(int)v16 * (double)v17);
        v21 = (double)(int)v14;
        if ( v14 < v20 )
          v20 = v14;
        v14 = v20;
        v16 = (int)(v21 / (double)v17 * (double)(int)v16);
        if ( v15 < v16 )
          v16 = v15;
        if ( v20 <= 1 )
          v14 = 1;
        if ( v16 <= 1 )
          v16 = 1;
        v43 = 0LL;
        v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))ppv->lpVtbl->CreateBitmapScaler)(
               ppv,
               &v43);
        if ( v9 >= 0 )
        {
          v22 = v61 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( v61 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v22 = v62 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( !v22 || (v23 = 3, v42 / v14 < 2) )
            v23 = 1;
          v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v43->lpVtbl[1].QueryInterface)(
                 v43,
                 v49,
                 v14,
                 v16,
                 v23);
          if ( v9 >= 0 )
            v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v43->lpVtbl->QueryInterface)(
                   v43,
                   &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   &v53);
        }
        if ( v43 )
          ((void (__fastcall *)(struct IWICBitmapSource *))v43->lpVtbl->Release)(v43);
      }
      else
      {
        v14 = v17;
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v49->lpVtbl->QueryInterface)(
               v49,
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               &v53);
      }
    }
  }
  Microsoft::WRL::WeakRef::WeakRef((__int64 *)&v43, (__int64 *)&v53);
  v58 = 0LL;
  if ( v9 < 0
    || !WICIsOrientationSupported(v52)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v54->lpVtbl->GetMetadataQueryReader)(
         v54,
         &v58) < 0
    || (ATL::AtlComPtrAssign((struct IUnknown **)&v43, 0LL),
        v9 = WICCreateCachedOrientedBitmapSource(ppv, v53, v58, &v43),
        v9 < 0) )
  {
    v24 = v43;
    goto LABEL_64;
  }
  v24 = v43;
  v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))v43->lpVtbl->GetSize)(
         v43,
         &v45,
         v50);
  if ( v9 >= 0 )
  {
    v25 = v42;
    if ( v45 < v50[0] )
      goto LABEL_61;
    if ( v42 <= v44 )
    {
LABEL_62:
      v42 = v44;
      v26 = v14;
      v14 = v16;
      v44 = v25;
      v16 = v26;
      goto LABEL_64;
    }
    if ( v45 <= v50[0] )
    {
LABEL_61:
      if ( v42 >= v44 )
        goto LABEL_62;
    }
  }
LABEL_64:
  Microsoft::WRL::WeakRef::WeakRef((__int64 *)&pISrc, (__int64 *)&v43);
  if ( v9 >= 0 && v38 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL);
    v9 = ColorCorrectImageWithWIC(ppv, v54, v24, &pISrc);
  }
  Microsoft::WRL::WeakRef::WeakRef((__int64 *)&ppIDst, (__int64 *)&pISrc);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IWICBitmapSource *, unsigned int *))pISrc->lpVtbl->GetPixelFormat)(pISrc, v50);
    if ( v9 >= 0 )
    {
      if ( v10 )
        goto LABEL_87;
      v27 = *(_QWORD *)v50 - *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1;
      if ( *(_QWORD *)v50 == *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1 )
        v27 = *(_QWORD *)&v50[2] - *(_QWORD *)GUID_WICPixelFormat8bppGray.Data4;
      if ( !v27 )
        goto LABEL_87;
      v28 = *(_QWORD *)v50 - *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1;
      if ( *(_QWORD *)v50 == *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1 )
        v28 = *(_QWORD *)&v50[2] - *(_QWORD *)GUID_WICPixelFormat24bppRGB.Data4;
      if ( v28 )
      {
        v29 = *(_QWORD *)v50 - *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1;
        if ( *(_QWORD *)v50 == *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1 )
          v29 = *(_QWORD *)&v50[2] - *(_QWORD *)GUID_WICPixelFormatBlackWhite.Data4;
        if ( !v29 )
          goto LABEL_85;
        v30 = *(_QWORD *)v50 - *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1;
        if ( *(_QWORD *)v50 == *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1 )
          v30 = *(_QWORD *)&v50[2] - *(_QWORD *)GUID_WICPixelFormat2bppGray.Data4;
        if ( !v30 )
          goto LABEL_85;
        v31 = *(_QWORD *)v50 - *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1;
        if ( *(_QWORD *)v50 == *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1 )
          v31 = *(_QWORD *)&v50[2] - *(_QWORD *)GUID_WICPixelFormat4bppGray.Data4;
        if ( !v31 )
LABEL_85:
          dstFormat = GUID_WICPixelFormat8bppGray;
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, 0LL);
        v9 = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
      else
      {
LABEL_87:
        dstFormat = *(GUID *)v50;
      }
    }
  }
  v56 = 0LL;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v56);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v56 + 112LL))(v56, a3);
  }
  v48 = 0LL;
  v32 = 0LL;
  if ( v9 >= 0 )
  {
    v33 = &GUID_ContainerFormatPng;
    if ( !v10 )
      v33 = &GUID_ContainerFormatJpeg;
    v34 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
            ppv,
            v33,
            &GUID_VendorMicrosoft,
            &v48);
    v32 = v48;
    v9 = v34;
    if ( v34 >= 0 )
    {
      v35 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v48 + 24LL))(v48, v56, 2LL);
      v32 = v48;
      v9 = v35;
    }
  }
  v46 = 0LL;
  v55 = 0LL;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v32 + 80LL))(v32, &v46, &v55);
    if ( v9 >= 0 )
    {
      if ( !v10 )
      {
        v36 = *(float *)&dword_1806C0C74;
        if ( *(float *)&dword_1806C0C74 == 0.0 )
        {
          if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", v50) < 0 )
          {
            v36 = FLOAT_85_0;
          }
          else
          {
            v36 = fmaxf((float)(int)v50[0], 60.0);
            if ( v36 > 100.0 )
              v36 = FLOAT_100_0;
          }
          dword_1806C0C74 = LODWORD(v36);
        }
        memset_0(v40, 0, 0x28uLL);
        v41 = L"ImageQuality";
        v65 = 0uLL;
        v66 = 0;
        v67 = 0;
        v64 = 4;
        *(float *)((char *)&v65 + 6) = v36 / 100.0;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int16 *))(*(_QWORD *)v55 + 32LL))(
               v55,
               1LL,
               v40,
               &v64);
      }
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 24LL))(v46, v55);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 40LL))(v46);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v46 + 32LL))(v46, v14, v16);
            if ( v9 >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v46 + 48LL))(v46, &dstFormat);
              if ( !v10 )
              {
                *(_QWORD *)v50 = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, unsigned int *))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       v50) >= 0
                  && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v50 + 40LL))(*(_QWORD *)v50, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v46 + 56LL))(v46, 1LL, v50);
                }
                if ( *(_QWORD *)v50 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL))(*(_QWORD *)v50);
              }
              v9 = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v46 + 88LL))(
                     v46,
                     ppIDst,
                     0LL);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 96LL))(v46);
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 88LL))(v48);
                  if ( v9 >= 0 )
                  {
                    if ( a4 )
                      *a4 = v42;
                    if ( a5 )
                      *a5 = v44;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v55 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    v32 = v48;
  }
  if ( v32 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  if ( v56 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppIDst);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pISrc);
  if ( v58 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *))v58->lpVtbl->Release)(v58);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v43);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v53);
  if ( v52 )
    ((void (__fastcall *)(struct IWICBitmapDecoder *))v52->lpVtbl->Release)(v52);
  if ( v54 )
    ((void (__fastcall *)(struct IWICBitmapFrameDecode *))v54->lpVtbl->Release)(v54);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v49);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v9;
}
