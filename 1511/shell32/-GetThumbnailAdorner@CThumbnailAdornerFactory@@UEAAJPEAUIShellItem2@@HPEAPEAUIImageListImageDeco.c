/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180024180
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18002403C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18002436C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180024484 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800245C8 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800249D0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x180024C0C (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800F0668 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x180453384 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  struct IShellItem2 *v4; // rsi
  CThumbnailAdornerFactory *v8; // rcx
  int Instance; // edi
  const struct _GUID *v10; // r9
  struct IShellItem2 v11; // rax
  HRESULT (__stdcall *GetPropertyStore)(IShellItem2 *, GETPROPERTYSTOREFLAGS, const IID *const, void **); // rbx
  CThumbnailAdornerFactory *v13; // rcx
  const struct _GUID *v14; // r9
  struct IImageListImageDecorator *v15; // rdx
  void *v16; // rcx
  int CachedImageIndexW; // eax
  __int64 v19; // r8
  const struct _GUID *v20; // r9
  $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct IImageListImageDecorator *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct IImageListImageDecorator *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct IImageListImageDecorator *v25; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItem2 *v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-80h] BYREF
  struct _SHSTOCKICONINFO v29; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  v4 = a2;
  v26 = 0LL;
  if ( (int)SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v26) >= 0 )
    v4 = v26;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v24);
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v8, v4, &v24);
  Instance = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v4->lpVtbl->GetAttributes)(
         v4,
         0x20000000LL,
         v28) == 1 )
  {
    v11.lpVtbl = v4->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPVOID *))v11.lpVtbl->GetInt32)(
             v4,
             &PKEY_PerceivedType,
             &pv) >= 0
        && (_DWORD)pv == 4 )
      {
        v29.cbSize = 544;
        memset_0(&v29.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &v29) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v29.szPath, v29.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            v23 = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v19, &v23) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(0LL, v23, v24, v20, (void **)a4);
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v23);
          }
        }
      }
    }
    else
    {
      GetPropertyStore = v11.lpVtbl->GetPropertyStore;
      v27 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))GetPropertyStore)(
                   v4,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v27);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        if ( (int)IPropertyStore_GetString(v27, &PKEY_ItemType, &pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          SHGetSetSettings(&v21, 0x2000000u, 0);
          v25 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v4, (const unsigned __int16 *)pv, &v25);
          v15 = 0LL;
          v23 = 0LL;
          if ( (*((_BYTE *)&v21 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v13, v4, (const unsigned __int16 *)pv, &v23);
            v15 = v23;
          }
          Instance = CThumbnailAdorner::CreateInstance(v25, v15, v24, v14, (void **)a4);
          ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v23);
          ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v25);
        }
        v16 = pv;
        pv = 0LL;
        CoTaskMemFree(v16);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
    }
  }
  else if ( v24 )
  {
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v24, v10, (void **)a4);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v24);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
  return (unsigned int)Instance;
}
