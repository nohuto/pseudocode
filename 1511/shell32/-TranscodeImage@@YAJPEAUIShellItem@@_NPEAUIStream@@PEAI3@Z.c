/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18020E6DC
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804C70CC (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800C750C (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804C5348 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x1804CE548 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18051C420 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 */

__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT Instance; // eax
  struct IWICBitmapSource *v7; // rbx
  HRESULT v8; // esi
  bool v9; // r12
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v11; // rax
  HRESULT v12; // eax
  unsigned int v13; // r14d
  unsigned int v14; // r13d
  unsigned int v15; // r15d
  signed int v16; // edx
  int v17; // ecx
  double v18; // xmm1_8
  double v19; // xmm2_8
  double v20; // xmm0_8
  double v21; // xmm1_8
  struct IWICBitmapSource *v22; // rbx
  DWORD v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  double v26; // xmm0_8
  __int64 v27; // rax
  int v28; // esi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  GUID *v35; // rsi
  int v36; // eax
  HRESULT v37; // eax
  float Data1; // xmm6_4
  float v39; // xmm1_4
  char v41; // [rsp+38h] [rbp-D0h]
  int v44; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v45[12]; // [rsp+5Ch] [rbp-ACh] BYREF
  const wchar_t *v46; // [rsp+68h] [rbp-A0h]
  DWORD Status; // [rsp+80h] [rbp-88h] BYREF
  BOOL v48[2]; // [rsp+88h] [rbp-80h] BYREF
  DWORD v49; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v50; // [rsp+94h] [rbp-74h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  BOOL SecuritySet[2]; // [rsp+A0h] [rbp-68h] BYREF
  struct IWICBitmapSource *v53[2]; // [rsp+A8h] [rbp-60h] BYREF
  GUID v54; // [rsp+B8h] [rbp-50h] BYREF
  IWICBitmapSource *pISrc; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-38h] BYREF
  BOOL v57[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct IWICBitmapFrameDecode *v58; // [rsp+E0h] [rbp-28h] BYREF
  struct IWICBitmapSource *v59; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-10h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+100h] [rbp-8h] BYREF
  struct IWICMetadataQueryReader *v63; // [rsp+108h] [rbp+0h] BYREF
  __int64 v64; // [rsp+110h] [rbp+8h] BYREF
  __int64 v65; // [rsp+118h] [rbp+10h] BYREF
  __int64 v66; // [rsp+120h] [rbp+18h] BYREF
  __int64 v67; // [rsp+128h] [rbp+20h]
  GUID dstFormat; // [rsp+138h] [rbp+30h] BYREF
  __int16 v69; // [rsp+148h] [rbp+40h] BYREF
  __int128 v70; // [rsp+14Ah] [rbp+42h]
  int v71; // [rsp+15Ah] [rbp+52h]
  __int16 v72; // [rsp+15Eh] [rbp+56h]

  v65 = 0LL;
  v64 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)SecuritySet);
  v7 = 0LL;
  v58 = 0LL;
  v53[0] = 0LL;
  v8 = Instance;
  *(_QWORD *)v57 = 0LL;
  v9 = 0;
  v41 = 0;
  if ( Instance >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    *(_QWORD *)v48 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           v48);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, BOOL *))(**(_QWORD **)SecuritySet + 32LL))(
             *(_QWORD *)SecuritySet,
             *(_QWORD *)v48,
             0LL,
             0LL,
             v57);
      if ( v8 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v57 + 40LL))(*(_QWORD *)v57, &v66) >= 0 )
        {
          v11 = v66 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
          if ( v66 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
            v11 = v67 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
          v9 = v11 == 0;
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v57 + 96LL))(*(_QWORD *)v57, &v50);
        if ( v8 >= 0 )
        {
          if ( v50 )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IWICBitmapFrameDecode **))(**(_QWORD **)v57 + 104LL))(
                   *(_QWORD *)v57,
                   0LL,
                   &v58);
            if ( v8 >= 0 )
            {
              v8 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v58->lpVtbl->QueryInterface)(
                     v58,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     v53);
              if ( v8 >= 0 )
              {
                ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v53[0]->lpVtbl->GetResolution)(
                  v53[0],
                  &v65,
                  &v64);
                v41 = 1;
              }
            }
          }
          else
          {
            v8 = -2147418113;
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v48);
    v7 = v53[0];
    if ( v53[0] )
    {
      if ( v8 >= 0 )
      {
        v12 = ValidateBitmapProportions(v53[0]);
        v7 = v53[0];
        v8 = v12;
      }
    }
    else if ( v8 >= 0 )
    {
      v8 = -2147418113;
    }
  }
  Status = 0;
  v49 = 0;
  v59 = 0LL;
  v13 = -1;
  v14 = -1;
  v15 = -1;
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, DWORD *, DWORD *))v7->lpVtbl->GetSize)(v7, &Status, &v49);
    if ( v8 >= 0 )
    {
      if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v50) < 0
        || SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v54) < 0 )
      {
        v16 = Status;
        v15 = v49;
      }
      else
      {
        v16 = Status;
        v15 = v49;
        v17 = v50;
        v18 = (double)(int)Status / (double)(int)v49;
        v19 = (double)(int)v54.Data1 / v18;
        v20 = (double)(int)v54.Data1 * v18;
        if ( v20 <= v19 )
          v21 = (double)(int)v54.Data1 / v18;
        else
          v21 = (double)(int)v54.Data1 * v18;
        if ( v50 <= (int)v21 )
        {
          if ( v20 <= v19 )
            v20 = v19;
          v17 = (int)v20;
        }
        if ( v17 != -1 )
        {
          v13 = v17;
          v14 = v17;
        }
      }
      if ( v16 > v13 || v15 > v14 )
      {
        v25 = (int)((double)(int)v14 / (double)(int)v15 * (double)v16);
        v26 = (double)(int)v13;
        if ( v13 < v25 )
          v25 = v13;
        v13 = v25;
        v15 = (int)(v26 / (double)v16 * (double)(int)v15);
        if ( v14 < v15 )
          v15 = v14;
        if ( v25 <= 1 )
          v13 = 1;
        if ( v15 <= 1 )
          v15 = 1;
        *(_QWORD *)v48 = 0LL;
        v8 = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)SecuritySet + 88LL))(*(_QWORD *)SecuritySet, v48);
        if ( v8 >= 0 )
        {
          v27 = v66 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( v66 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v27 = v67 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( !v27 || (v28 = 3, Status / v13 < 2) )
            v28 = 1;
          v8 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource *, _QWORD, _QWORD, int))(**(_QWORD **)v48
                                                                                                 + 64LL))(
                 *(_QWORD *)v48,
                 v53[0],
                 v13,
                 v15,
                 v28);
          if ( v8 >= 0 )
            v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource **))v48)(
                   *(_QWORD *)v48,
                   &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   &v59);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v48);
      }
      else
      {
        v13 = v16;
        v8 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v53[0]->lpVtbl->QueryInterface)(
               v53[0],
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               &v59);
      }
    }
  }
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v48, (const struct AgileGitPtr *)&v59);
  v63 = 0LL;
  if ( v8 < 0
    || !WICIsOrientationSupported(*(struct IWICBitmapDecoder **)v57)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v58->lpVtbl->GetMetadataQueryReader)(
         v58,
         &v63) < 0
    || (ATL::AtlComPtrAssign((struct IUnknown **)v48, 0LL),
        v8 = WICCreateCachedOrientedBitmapSource(
               *(struct IWICImagingFactory **)SecuritySet,
               v59,
               v63,
               (struct IWICBitmapSource **)v48),
        v8 < 0) )
  {
    v22 = *(struct IWICBitmapSource **)v48;
    goto LABEL_68;
  }
  v22 = *(struct IWICBitmapSource **)v48;
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, GUID *))(**(_QWORD **)v48 + 24LL))(*(_QWORD *)v48, &v50, &v54);
  if ( v8 >= 0 )
  {
    v23 = Status;
    if ( v50 < v54.Data1 )
      goto LABEL_48;
    if ( Status <= v49 )
    {
LABEL_49:
      Status = v49;
      v24 = v13;
      v13 = v15;
      v49 = v23;
      v15 = v24;
      goto LABEL_68;
    }
    if ( v50 <= v54.Data1 )
    {
LABEL_48:
      if ( Status >= v49 )
        goto LABEL_49;
    }
  }
LABEL_68:
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)&pISrc, (const struct AgileGitPtr *)v48);
  if ( v8 >= 0 && v41 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL);
    v8 = ColorCorrectImageWithWIC(*(struct IWICImagingFactory **)SecuritySet, v58, v22, &pISrc);
  }
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)&ppIDst, (const struct AgileGitPtr *)&pISrc);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *))pISrc->lpVtbl->GetPixelFormat)(pISrc, &v54);
    if ( v8 >= 0 )
    {
      if ( v9 )
        goto LABEL_91;
      v29 = *(_QWORD *)&v54.Data1 - *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1;
      if ( *(_QWORD *)&v54.Data1 == *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1 )
        v29 = *(_QWORD *)v54.Data4 - *(_QWORD *)GUID_WICPixelFormat8bppGray.Data4;
      if ( !v29 )
        goto LABEL_91;
      v30 = *(_QWORD *)&v54.Data1 - *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1;
      if ( *(_QWORD *)&v54.Data1 == *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1 )
        v30 = *(_QWORD *)v54.Data4 - *(_QWORD *)GUID_WICPixelFormat24bppRGB.Data4;
      if ( v30 )
      {
        v31 = *(_QWORD *)&v54.Data1 - *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1;
        if ( *(_QWORD *)&v54.Data1 == *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1 )
          v31 = *(_QWORD *)v54.Data4 - *(_QWORD *)GUID_WICPixelFormatBlackWhite.Data4;
        if ( !v31 )
          goto LABEL_89;
        v32 = *(_QWORD *)&v54.Data1 - *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1;
        if ( *(_QWORD *)&v54.Data1 == *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1 )
          v32 = *(_QWORD *)v54.Data4 - *(_QWORD *)GUID_WICPixelFormat2bppGray.Data4;
        if ( !v32 )
          goto LABEL_89;
        v33 = *(_QWORD *)&v54.Data1 - *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1;
        if ( *(_QWORD *)&v54.Data1 == *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1 )
          v33 = *(_QWORD *)v54.Data4 - *(_QWORD *)GUID_WICPixelFormat4bppGray.Data4;
        if ( !v33 )
LABEL_89:
          dstFormat = GUID_WICPixelFormat8bppGray;
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, 0LL);
        v8 = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
      else
      {
LABEL_91:
        dstFormat = v54;
      }
    }
  }
  v61 = 0LL;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)SecuritySet + 112LL))(*(_QWORD *)SecuritySet, &v61);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v61 + 112LL))(v61, a3);
  }
  v34 = 0LL;
  v56 = 0LL;
  if ( v8 >= 0 )
  {
    v35 = &GUID_ContainerFormatPng;
    if ( !v9 )
      v35 = &GUID_ContainerFormatJpeg;
    v36 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
            *(_QWORD *)SecuritySet,
            v35,
            &GUID_VendorMicrosoft,
            &v56);
    v34 = v56;
    v8 = v36;
    if ( v36 >= 0 )
    {
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v56 + 24LL))(v56, v61, 2LL);
      v34 = v56;
      v8 = v37;
    }
  }
  v51 = 0LL;
  v60 = 0LL;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v34 + 80LL))(v34, &v51, &v60);
    if ( v8 >= 0 )
    {
      if ( !v9 )
      {
        Data1 = *(float *)&dword_18070F4B4;
        if ( *(float *)&dword_18070F4B4 == 0.0 )
        {
          if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", &v54) < 0 )
          {
            Data1 = FLOAT_85_0;
          }
          else
          {
            Data1 = (float)(int)v54.Data1;
            if ( (float)(int)v54.Data1 <= 60.0 )
              v39 = FLOAT_60_0;
            else
              v39 = (float)(int)v54.Data1;
            if ( v39 <= 100.0 )
            {
              if ( Data1 <= 60.0 )
                Data1 = FLOAT_60_0;
            }
            else
            {
              Data1 = FLOAT_100_0;
            }
          }
          dword_18070F4B4 = LODWORD(Data1);
        }
        v44 = 0;
        memset_0(v45, 0, 0x24uLL);
        v46 = L"ImageQuality";
        v70 = 0uLL;
        v71 = 0;
        v72 = 0;
        v69 = 4;
        *(float *)((char *)&v70 + 6) = Data1 / 100.0;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int16 *))(*(_QWORD *)v60 + 32LL))(
               v60,
               1LL,
               &v44,
               &v69);
      }
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v51 + 24LL))(v51, v60);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 40LL))(v51);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v51 + 32LL))(v51, v13, v15);
            if ( v8 >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v51 + 48LL))(v51, &dstFormat);
              if ( !v9 )
              {
                *(_QWORD *)&v54.Data1 = 0LL;
                if ( (*(int (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)SecuritySet + 120LL))(
                       *(_QWORD *)SecuritySet,
                       &v54) >= 0
                  && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v54.Data1 + 40LL))(
                       *(_QWORD *)&v54.Data1,
                       1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v51 + 56LL))(v51, 1LL, &v54);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v54);
              }
              v8 = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v51 + 88LL))(
                     v51,
                     ppIDst,
                     0LL);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 96LL))(v51);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 88LL))(v56);
                  if ( v8 >= 0 )
                  {
                    if ( a4 )
                      *a4 = Status;
                    if ( a5 )
                      *a5 = v49;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v60);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v51);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v56);
  if ( v61 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppIDst);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pISrc);
  if ( v63 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *))v63->lpVtbl->Release)(v63);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v48);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v59);
  if ( *(_QWORD *)v57 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v57 + 16LL))(*(_QWORD *)v57);
  if ( v58 )
    ((void (__fastcall *)(struct IWICBitmapFrameDecode *))v58->lpVtbl->Release)(v58);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v53);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v8;
}
