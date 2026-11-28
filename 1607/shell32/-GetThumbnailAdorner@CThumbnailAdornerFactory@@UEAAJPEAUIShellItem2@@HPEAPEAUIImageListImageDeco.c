/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180040910
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800407A8 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x180040638 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180040AF0 (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040C80 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040DB4 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800412C0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18004141C (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x180041714 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     IPropertyStore_GetString @ 0x1800418F0 (IPropertyStore_GetString.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800C21AC (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18045EBA4 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  struct IShellItem2 *v4; // rdi
  CThumbnailAdornerFactory *v8; // rcx
  int Instance; // ebx
  const struct _GUID *v10; // r9
  struct IShellItem2 v11; // rax
  HRESULT (__stdcall *GetPropertyStore)(IShellItem2 *, GETPROPERTYSTOREFLAGS, const IID *const, void **); // rax
  CThumbnailAdornerFactory *v13; // rcx
  const struct _GUID *v14; // r9
  struct IImageListImageDecorator *v15; // rdx
  void *v16; // rcx
  struct IImageListImageDecorator *v17; // rcx
  int CachedImageIndexW; // eax
  __int64 v20; // r8
  const struct _GUID *v21; // r9
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct IImageListImageDecorator *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct IImageListImageDecorator *v25; // [rsp+60h] [rbp-A0h] BYREF
  struct IImageListImageDecorator *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem2 *v28; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-80h] BYREF
  struct _SHSTOCKICONINFO v30; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  v4 = (struct IShellItem2 *)a2;
  v28 = 0LL;
  if ( SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v28) >= 0 )
    v4 = v28;
  v25 = 0LL;
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v8, v4, &v25);
  Instance = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v4->lpVtbl->GetAttributes)(
         v4,
         0x20000000LL,
         v29) == 1 )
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
        v30.cbSize = 544;
        memset_0(&v30.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &v30) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v30.szPath, v30.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            v24 = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v20, &v24) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(0LL, v24, v25, v21, (void **)a4);
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v24);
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
          SHGetSetSettings(&v22, 0x2000000u, 0);
          v26 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v4, (const unsigned __int16 *)pv, &v26);
          v15 = 0LL;
          v24 = 0LL;
          if ( (*((_BYTE *)&v22 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v13, v4, (const unsigned __int16 *)pv, &v24);
            v15 = v24;
          }
          Instance = CThumbnailAdorner::CreateInstance(v26, v15, v25, v14, (void **)a4);
          ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v24);
          ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v26);
        }
        v16 = pv;
        pv = 0LL;
        CoTaskMemFree(v16);
      }
      ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v27);
    }
  }
  else
  {
    if ( !v25 )
      goto LABEL_14;
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v25, v10, (void **)a4);
  }
  v17 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v28);
  return (unsigned int)Instance;
}
