/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18002B93C
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800058EC (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateIconImageList @ 0x18002B910 (SHCreateIconImageList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x180007188 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010E20 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1800150C8 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreatePerfectIconList(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *v12; // rbx
  int v13; // eax
  struct IImageList *v14; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v16; // ebx
  unsigned int v17; // esi
  int ImageList; // eax
  const struct _GUID *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int *v26; // [rsp+28h] [rbp-49h]
  struct IImageList *v27; // [rsp+58h] [rbp-19h] BYREF
  struct IImageList *v28; // [rsp+60h] [rbp-11h] BYREF
  void *v29; // [rsp+68h] [rbp-9h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-1h] BYREF
  int v31; // [rsp+78h] [rbp+7h] BYREF
  int v32; // [rsp+7Ch] [rbp+Bh] BYREF
  unsigned int v33; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v34[4]; // [rsp+84h] [rbp+13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  ppvObj = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 2246LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10,
      (int)v26);
    goto LABEL_17;
  }
  if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 72) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 72);
  v26 = &v31;
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 40LL))(ppvObj, a1, 0LL, 1LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 2257LL;
    goto LABEL_26;
  }
  v28 = 0LL;
  v12 = ppvObj;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
  v13 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v12 + 32LL))(
          v12,
          (unsigned int)v31,
          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
          &v28);
  v11 = v13;
  if ( v13 < 0 )
  {
    v23 = 2260LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v13,
      (int)&v31);
    goto LABEL_16;
  }
  v13 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v28->lpVtbl->GetIconSize)(v28, &v32, v34);
  v11 = v13;
  if ( v13 < 0 )
  {
    v23 = 2264LL;
    goto LABEL_29;
  }
  v27 = 0LL;
  if ( a1 != v32 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    ImageList = CreateImageList(
                  &CLSID_SparseImageList,
                  a1,
                  a1,
                  1,
                  a2,
                  a3,
                  a4,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  (void **)&v27);
    v11 = ImageList;
    if ( ImageList < 0 )
    {
      v24 = 2271LL;
    }
    else
    {
      ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v28->lpVtbl->GetImageCount)(v28, &v33);
      v11 = ImageList;
      if ( ImageList < 0 )
      {
        v24 = 2276LL;
      }
      else
      {
        ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v27->lpVtbl->SetImageCount)(v27, v33);
        v11 = ImageList;
        if ( ImageList >= 0 )
        {
          CopyOverlayTable(v28, v27);
          v29 = 0LL;
          v21 = CPrivateIconSparseCallback_CreateInstance(v20, &v29);
          v11 = v21;
          if ( v21 < 0 )
          {
            v25 = 2283LL;
          }
          else
          {
            v21 = ((__int64 (__fastcall *)(struct IImageList *, void *))v27->lpVtbl[1].Add)(v27, v29);
            v11 = v21;
            if ( v21 >= 0 )
            {
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v29);
              goto LABEL_10;
            }
            v25 = 2284LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)v21,
            (int)v26);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v29);
          goto LABEL_15;
        }
        v24 = 2277LL;
      }
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList,
      (int)v26);
    goto LABEL_15;
  }
  v14 = v28;
  if ( v28 )
  {
    ((void (__fastcall *)(struct IImageList *))v28->lpVtbl->AddRef)(v28);
    v29 = v27;
    v27 = v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  }
LABEL_10:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v16 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v17 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v27->lpVtbl[1].SetOverlayImage)(
                v27,
                v16,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2299LL;
    goto LABEL_40;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v27->lpVtbl[1].SetOverlayImage)(
                v27,
                StockImageIndex,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2300LL;
    goto LABEL_40;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v27->lpVtbl[1].SetOverlayImage)(
                v27,
                v17,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2301LL;
    goto LABEL_40;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v27->lpVtbl->QueryInterface)(
                v27,
                a5,
                a6);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2302LL;
    goto LABEL_40;
  }
  v11 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  return v11;
}
