/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180096344
 * Callers:
 *     SHCreateIconImageList @ 0x180093B70 (SHCreateIconImageList.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800DFF08 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180252450 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180097774 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025009C (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x180250428 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802504D8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rbx
  int v17; // eax
  struct IImageList *v18; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v20; // ebx
  unsigned int v21; // esi
  int ImageList; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  const struct _GUID *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  struct IImageList *v30; // [rsp+58h] [rbp-19h] BYREF
  struct IImageList *v31; // [rsp+60h] [rbp-11h] BYREF
  void *v32; // [rsp+68h] [rbp-9h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-1h] BYREF
  int v34; // [rsp+78h] [rbp+7h] BYREF
  int v35; // [rsp+7Ch] [rbp+Bh] BYREF
  unsigned int v36; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v37[4]; // [rsp+84h] [rbp+13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  ppvObj = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v13 = v10;
  if ( v10 < 0 )
  {
    v24 = 2240LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v24,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v14) + 80);
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL,
          &v34);
  v13 = v10;
  if ( v10 < 0 )
  {
    v24 = 2251LL;
    goto LABEL_20;
  }
  v31 = 0LL;
  v16 = ppvObj;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v31);
  v17 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v16 + 32LL))(
          v16,
          (unsigned int)v34,
          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
          &v31);
  v13 = v17;
  if ( v17 < 0 )
  {
    v25 = 2254LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_16;
  }
  v17 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v31->lpVtbl->GetIconSize)(v31, &v35, v37);
  v13 = v17;
  if ( v17 < 0 )
  {
    v25 = 2258LL;
    goto LABEL_23;
  }
  v30 = 0LL;
  if ( a1 != v35 )
  {
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v30);
    ImageList = CreateImageList(
                  &CLSID_SparseImageList,
                  a1,
                  a1,
                  1,
                  a2,
                  a3,
                  a4,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  (void **)&v30);
    v13 = ImageList;
    if ( ImageList >= 0 )
    {
      ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v31->lpVtbl->GetImageCount)(v31, &v36);
      v13 = ImageList;
      if ( ImageList >= 0 )
      {
        ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v30->lpVtbl->SetImageCount)(v30, v36);
        v13 = ImageList;
        if ( ImageList >= 0 )
        {
          CopyOverlayTable(v31, v30);
          v32 = 0LL;
          v28 = CPrivateIconSparseCallback_CreateInstance(v27, &v32);
          v13 = v28;
          if ( v28 >= 0 )
          {
            v28 = ((__int64 (__fastcall *)(struct IImageList *, void *))v30->lpVtbl[1].Add)(v30, v32);
            v13 = v28;
            if ( v28 >= 0 )
            {
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
              goto LABEL_10;
            }
            v29 = 2278LL;
          }
          else
          {
            v29 = 2277LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v29,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)v28);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
          goto LABEL_15;
        }
        v26 = 2271LL;
      }
      else
      {
        v26 = 2270LL;
      }
    }
    else
    {
      v26 = 2265LL;
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v26,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList);
    goto LABEL_15;
  }
  v18 = v31;
  if ( v31 )
  {
    ((void (__fastcall *)(struct IImageList *))v31->lpVtbl->AddRef)(v31);
    v32 = v30;
    v30 = v18;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v32);
  }
LABEL_10:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v20 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v21 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                v30,
                v20,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2293LL;
    goto LABEL_40;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                v30,
                StockImageIndex,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2294LL;
    goto LABEL_40;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                v30,
                v21,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2295LL;
    goto LABEL_40;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v30->lpVtbl->QueryInterface)(
                v30,
                a5,
                a6);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2296LL;
    goto LABEL_40;
  }
  v13 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v30);
LABEL_16:
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v31);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  return v13;
}
