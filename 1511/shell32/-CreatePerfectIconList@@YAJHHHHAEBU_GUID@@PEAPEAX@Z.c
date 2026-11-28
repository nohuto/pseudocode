/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800BDE2C
 * Callers:
 *     SHCreateIconImageList @ 0x1800BDE00 (SHCreateIconImageList.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18029F2F8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ??4?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BE6D0 (--4-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029C880 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x18029CCF4 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18029CDBC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CreatePerfectIconList(int a1, BOOL a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  void *v18; // rdi
  int v19; // eax
  unsigned int StockImageIndex; // r14d
  unsigned int v21; // esi
  unsigned int v22; // r15d
  int ImageList; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  const struct _GUID *v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  BOOL *SecuritySet; // [rsp+28h] [rbp-49h]
  struct IImageList *v32; // [rsp+60h] [rbp-11h] BYREF
  struct IImageList *v33; // [rsp+68h] [rbp-9h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-1h] BYREF
  void *v35; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v36; // [rsp+80h] [rbp+Fh] BYREF
  int v37; // [rsp+84h] [rbp+13h] BYREF
  BOOL v38; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v39[4]; // [rsp+8Ch] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  ppvObj = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v14 = v10;
  if ( v10 < 0 )
  {
    v25 = 2272LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10,
      (int)SecuritySet);
    goto LABEL_16;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11, v13) + 72) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15, v17) + 72);
  SecuritySet = &v38;
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL);
  v14 = v10;
  if ( v10 < 0 )
  {
    v25 = 2283LL;
    goto LABEL_19;
  }
  v33 = 0LL;
  v18 = ppvObj;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
  v19 = (*(__int64 (__fastcall **)(void *, BOOL, GUID *, struct IImageList **))(*(_QWORD *)v18 + 32LL))(
          v18,
          v38,
          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
          &v33);
  v14 = v19;
  if ( v19 < 0 )
  {
    v26 = 2286LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)v19,
      (int)&v38);
    goto LABEL_15;
  }
  v19 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v33->lpVtbl->GetIconSize)(v33, &v37, v39);
  v14 = v19;
  if ( v19 < 0 )
  {
    v26 = 2290LL;
    goto LABEL_22;
  }
  v32 = 0LL;
  if ( a1 == v37 )
  {
    Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=(&v32, &v33);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  ImageList = CreateImageList(
                &CLSID_SparseImageList,
                a1,
                a1,
                1,
                a2,
                a3,
                a4,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                (void **)&v32);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2297LL;
LABEL_39:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList,
      (int)SecuritySet);
    goto LABEL_14;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v33->lpVtbl->GetImageCount)(v33, &v36);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2302LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v32->lpVtbl->SetImageCount)(v32, v36);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2303LL;
    goto LABEL_39;
  }
  CopyOverlayTable(v33, v32);
  v35 = 0LL;
  v29 = CPrivateIconSparseCallback_CreateInstance(v28, &v35);
  v14 = v29;
  if ( v29 < 0 )
  {
    v30 = 2309LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)v29,
      (int)SecuritySet);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v35);
    goto LABEL_14;
  }
  v29 = ((__int64 (__fastcall *)(struct IImageList *, void *))v32->lpVtbl[1].Add)(v32, v35);
  v14 = v29;
  if ( v29 < 0 )
  {
    v30 = 2310LL;
    goto LABEL_33;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v35);
LABEL_9:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v21 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v22 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v32->lpVtbl[1].SetOverlayImage)(
                v32,
                v21,
                0LL);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2325LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v32->lpVtbl[1].SetOverlayImage)(
                v32,
                StockImageIndex,
                0LL);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2326LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v32->lpVtbl[1].SetOverlayImage)(
                v32,
                v22,
                0LL);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2327LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v32->lpVtbl->QueryInterface)(
                v32,
                a5,
                a6);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2328LL;
    goto LABEL_39;
  }
  v14 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
LABEL_15:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvObj);
  return v14;
}
