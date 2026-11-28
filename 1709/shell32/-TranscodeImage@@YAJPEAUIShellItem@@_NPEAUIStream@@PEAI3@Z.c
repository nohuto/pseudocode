/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1801888D0
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x18044D9BC (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800C9B48 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18044B110 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x180455CD0 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x180484C14 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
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
  HRESULT v9; // edi
  bool v10; // r15
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v12; // rax
  HRESULT v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // r14d
  int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  int v20; // eax
  double v21; // xmm3_8
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // edx
  struct IUnknown *v25; // rbx
  unsigned int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  GUID *v34; // rdx
  int v35; // eax
  HRESULT v36; // eax
  float v37; // xmm6_4
  char v39; // [rsp+30h] [rbp-D0h]
  _BYTE v41[16]; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v42; // [rsp+50h] [rbp-B0h]
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  struct IUnknown *v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v46; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  struct IWICBitmapSource *v50; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v51[4]; // [rsp+A0h] [rbp-60h] BYREF
  IWICBitmapSource *pISrc; // [rsp+B0h] [rbp-50h] BYREF
  struct IWICBitmapDecoder *v53; // [rsp+B8h] [rbp-48h] BYREF
  struct IWICBitmapSource *v54; // [rsp+C0h] [rbp-40h] BYREF
  struct IWICBitmapFrameDecode *v55; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-28h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+E0h] [rbp-20h] BYREF
  struct IWICMetadataQueryReader *v59; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v62; // [rsp+100h] [rbp+0h] BYREF
  __int64 v63; // [rsp+108h] [rbp+8h]
  GUID dstFormat; // [rsp+110h] [rbp+10h] BYREF
  __int16 v65; // [rsp+120h] [rbp+20h] BYREF
  __int128 v66; // [rsp+122h] [rbp+22h]
  int v67; // [rsp+132h] [rbp+32h]
  __int16 v68; // [rsp+136h] [rbp+36h]

  v60 = 0LL;
  v61 = 0LL;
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
  v55 = 0LL;
  v50 = 0LL;
  v9 = Instance;
  v53 = 0LL;
  v10 = 0;
  v39 = 0;
  if ( Instance < 0 )
    goto LABEL_21;
  lpVtbl = a1->lpVtbl;
  v44 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v44);
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
           ppv,
           v44,
           0LL,
           0LL,
           &v53);
    if ( v9 >= 0 )
    {
      if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))v53->lpVtbl->GetContainerFormat)(v53, &v62) >= 0 )
      {
        v12 = v62 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
        if ( v62 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
          v12 = v63 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
        v10 = v12 == 0;
      }
      v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, unsigned int *))v53->lpVtbl->GetFrameCount)(v53, &v46);
      if ( v9 >= 0 )
      {
        if ( v46 )
        {
          v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v53->lpVtbl->GetFrame)(
                 v53,
                 0LL,
                 &v55);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v55->lpVtbl->QueryInterface)(
                   v55,
                   &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   &v50);
            if ( v9 >= 0 )
            {
              ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v50->lpVtbl->GetResolution)(
                v50,
                &v60,
                &v61);
              v39 = 1;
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v44);
  v8 = v50;
  if ( v50 )
  {
    if ( v9 >= 0 )
    {
      v13 = ValidateBitmapProportions(v50);
      v8 = v50;
      v9 = v13;
    }
  }
  else
  {
LABEL_21:
    if ( v9 >= 0 )
      v9 = -2147418113;
  }
  v14 = -1;
  v54 = 0LL;
  v43 = 0;
  v15 = -1;
  v45 = 0;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v8->lpVtbl->GetSize)(v8, &v43, &v45);
    if ( v9 >= 0 )
    {
      if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v46) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v51) < 0 )
      {
        v16 = v43;
        v15 = v45;
      }
      else
      {
        v16 = v43;
        v15 = v45;
        v17 = v46;
        v18 = (int)fmax(
                     (double)(int)v51[0] * ((double)(int)v43 / (double)v45),
                     (double)(int)v51[0] / ((double)(int)v43 / (double)v45));
        if ( v46 <= v18 )
          v17 = v18;
        if ( v17 != -1 )
          v14 = v17;
      }
      v19 = v14;
      if ( v16 > v14 || v15 > v14 )
      {
        v44 = 0LL;
        v20 = v15;
        v15 = v14;
        v21 = (double)(int)v14 / (double)v16 * (double)v20;
        v22 = (int)((double)(int)v14 / (double)v20 * (double)v16);
        if ( v14 < v22 )
          v22 = v14;
        v14 = v22;
        if ( v19 >= (int)v21 )
          v15 = (int)v21;
        if ( v22 <= 1 )
          v14 = 1;
        if ( v15 <= 1 )
          v15 = 1;
        v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown **))ppv->lpVtbl->CreateBitmapScaler)(
               ppv,
               &v44);
        if ( v9 >= 0 )
        {
          v23 = v62 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( v62 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v23 = v63 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( !v23 || (v24 = 3, v43 / v14 < 2) )
            v24 = 1;
          v9 = ((__int64 (__fastcall *)(struct IUnknown *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v44->lpVtbl[2].Release)(
                 v44,
                 v50,
                 v14,
                 v15,
                 v24);
          if ( v9 >= 0 )
            v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IWICBitmapSource **))v44->lpVtbl->QueryInterface)(
                   v44,
                   &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   &v54);
        }
        if ( v44 )
          ((void (__fastcall *)(struct IUnknown *))v44->lpVtbl->Release)(v44);
      }
      else
      {
        v14 = v16;
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v50->lpVtbl->QueryInterface)(
               v50,
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               &v54);
      }
    }
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v44, &v54);
  v59 = 0LL;
  if ( v9 < 0
    || !WICIsOrientationSupported(v53)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v55->lpVtbl->GetMetadataQueryReader)(
         v55,
         &v59) < 0
    || (ATL::AtlComPtrAssign(&v44, 0LL),
        v9 = WICCreateCachedOrientedBitmapSource(ppv, v54, v59, (struct IWICBitmapSource **)&v44),
        v9 < 0) )
  {
    v25 = v44;
    goto LABEL_65;
  }
  v25 = v44;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *, unsigned int *))v44->lpVtbl[1].QueryInterface)(
         v44,
         &v46,
         v51);
  if ( v9 >= 0 )
  {
    v26 = v43;
    if ( v46 < v51[0] )
      goto LABEL_62;
    if ( v43 <= v45 )
    {
LABEL_63:
      v43 = v45;
      v27 = v14;
      v14 = v15;
      v45 = v26;
      v15 = v27;
      goto LABEL_65;
    }
    if ( v46 <= v51[0] )
    {
LABEL_62:
      if ( v43 >= v45 )
        goto LABEL_63;
    }
  }
LABEL_65:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&pISrc, &v44);
  if ( v9 >= 0 && v39 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL);
    v9 = ColorCorrectImageWithWIC(ppv, v55, (struct IWICBitmapSource *)v25, &pISrc);
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&ppIDst, &pISrc);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IWICBitmapSource *, unsigned int *))pISrc->lpVtbl->GetPixelFormat)(pISrc, v51);
    if ( v9 >= 0 )
    {
      if ( v10 )
        goto LABEL_88;
      v28 = *(_QWORD *)v51 - *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1;
      if ( *(_QWORD *)v51 == *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1 )
        v28 = *(_QWORD *)&v51[2] - *(_QWORD *)GUID_WICPixelFormat8bppGray.Data4;
      if ( !v28 )
        goto LABEL_88;
      v29 = *(_QWORD *)v51 - *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1;
      if ( *(_QWORD *)v51 == *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1 )
        v29 = *(_QWORD *)&v51[2] - *(_QWORD *)GUID_WICPixelFormat24bppRGB.Data4;
      if ( v29 )
      {
        v30 = *(_QWORD *)v51 - *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1;
        if ( *(_QWORD *)v51 == *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1 )
          v30 = *(_QWORD *)&v51[2] - *(_QWORD *)GUID_WICPixelFormatBlackWhite.Data4;
        if ( !v30 )
          goto LABEL_86;
        v31 = *(_QWORD *)v51 - *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1;
        if ( *(_QWORD *)v51 == *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1 )
          v31 = *(_QWORD *)&v51[2] - *(_QWORD *)GUID_WICPixelFormat2bppGray.Data4;
        if ( !v31 )
          goto LABEL_86;
        v32 = *(_QWORD *)v51 - *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1;
        if ( *(_QWORD *)v51 == *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1 )
          v32 = *(_QWORD *)&v51[2] - *(_QWORD *)GUID_WICPixelFormat4bppGray.Data4;
        if ( !v32 )
LABEL_86:
          dstFormat = GUID_WICPixelFormat8bppGray;
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, 0LL);
        v9 = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
      else
      {
LABEL_88:
        dstFormat = *(GUID *)v51;
      }
    }
  }
  v57 = 0LL;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v57);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v57 + 112LL))(v57, a3);
  }
  v49 = 0LL;
  v33 = 0LL;
  if ( v9 >= 0 )
  {
    v34 = &GUID_ContainerFormatPng;
    if ( !v10 )
      v34 = &GUID_ContainerFormatJpeg;
    v35 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
            ppv,
            v34,
            &GUID_VendorMicrosoft,
            &v49);
    v33 = v49;
    v9 = v35;
    if ( v35 >= 0 )
    {
      v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, v57, 2LL);
      v33 = v49;
      v9 = v36;
    }
  }
  v47 = 0LL;
  v56 = 0LL;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v33 + 80LL))(v33, &v47, &v56);
    if ( v9 >= 0 )
    {
      if ( !v10 )
      {
        v37 = *(float *)&dword_1805F51A0;
        if ( *(float *)&dword_1805F51A0 == 0.0 )
        {
          if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", v51) < 0 )
          {
            v37 = FLOAT_85_0;
          }
          else
          {
            v37 = fmaxf((float)(int)v51[0], 60.0);
            if ( v37 > 100.0 )
              v37 = FLOAT_100_0;
          }
          dword_1805F51A0 = LODWORD(v37);
        }
        memset_0(v41, 0, 0x28uLL);
        v42 = L"ImageQuality";
        v66 = 0uLL;
        v67 = 0;
        v68 = 0;
        v65 = 4;
        *(float *)((char *)&v66 + 6) = v37 / 100.0;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int16 *))(*(_QWORD *)v56 + 32LL))(
               v56,
               1LL,
               v41,
               &v65);
      }
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v47 + 24LL))(v47, v56);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 40LL))(v47);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v47 + 32LL))(v47, v14, v15);
            if ( v9 >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v47 + 48LL))(v47, &dstFormat);
              if ( !v10 )
              {
                *(_QWORD *)v51 = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, unsigned int *))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       v51) >= 0
                  && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v51 + 40LL))(*(_QWORD *)v51, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v47 + 56LL))(v47, 1LL, v51);
                }
                if ( *(_QWORD *)v51 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v51 + 16LL))(*(_QWORD *)v51);
              }
              v9 = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v47 + 88LL))(
                     v47,
                     ppIDst,
                     0LL);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 96LL))(v47);
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49);
                  if ( v9 >= 0 )
                  {
                    if ( a4 )
                      *a4 = v43;
                    if ( a5 )
                      *a5 = v45;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v56 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    if ( v47 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    v33 = v49;
  }
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  if ( v57 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppIDst);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pISrc);
  if ( v59 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *))v59->lpVtbl->Release)(v59);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v44);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v54);
  if ( v53 )
    ((void (__fastcall *)(struct IWICBitmapDecoder *))v53->lpVtbl->Release)(v53);
  if ( v55 )
    ((void (__fastcall *)(struct IWICBitmapFrameDecode *))v55->lpVtbl->Release)(v55);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v50);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v9;
}
