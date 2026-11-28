/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180399984
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180398564 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180062F20 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180393A80 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1803948E8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     s_GetScaledLogoSize @ 0x1803F770C (s_GetScaledLogoSize.c)
 *     CreateBitmapFromIcon @ 0x1804233F4 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  unsigned int ScaleFactorForMonitorOrDevice; // eax
  int v6; // ecx
  int v7; // ebx
  struct IAssocHandlerVtbl *lpVtbl; // rax
  UINT v9; // r8d
  int CachedImageIndexW; // eax
  HRESULT ThreadThumbnailCache; // edi
  enum WTS_ALPHATYPE v12; // edx
  const struct _GUID *v13; // r8
  unsigned int v14; // edi
  void *v15; // rbx
  int v17; // [rsp+44h] [rbp-2Ch]
  void *v18; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR pszIconPath; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+68h] [rbp-8h]
  int iIconIndex; // [rsp+B0h] [rbp+40h] BYREF
  int v24; // [rsp+B4h] [rbp+44h]
  void *v25; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  s_GetScaledLogoSize(4LL, ScaleFactorForMonitorOrDevice, &iIconIndex);
  v6 = 24;
  if ( iIconIndex <= 24 )
    goto LABEL_2;
  if ( iIconIndex > 34 )
  {
    v6 = 48;
    if ( iIconIndex <= 48 )
    {
LABEL_2:
      iIconIndex = v6;
      v24 = v6;
      goto LABEL_7;
    }
    iIconIndex = 64;
    v24 = 64;
  }
  else
  {
    iIconIndex = 32;
    v24 = 32;
  }
LABEL_7:
  v7 = iIconIndex;
  v17 = v24;
  iIconIndex = -1;
  pszIconPath = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  lpVtbl = a2->lpVtbl;
  v21 = -1LL;
  v22 = -1LL;
  if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *, int *))lpVtbl->GetIconLocation)(
         a2,
         &pszIconPath,
         &iIconIndex) < 0 )
  {
    CachedImageIndexW = iIconIndex;
  }
  else
  {
    if ( !pszIconPath || !*pszIconPath || (v9 = 40, *pszIconPath != 64) )
      v9 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v9);
    iIconIndex = CachedImageIndexW;
  }
  if ( CachedImageIndexW == -1 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
    iIconIndex = CachedImageIndexW;
  }
  v25 = 0LL;
  if ( CachedImageIndexW == -1 )
  {
    if ( pszIconPath )
    {
      ppv = 0LL;
      ThreadThumbnailCache = SHCreateItemFromParsingName(
                               pszIconPath,
                               0LL,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
      if ( ThreadThumbnailCache >= 0 )
      {
        v18 = 0LL;
        ThreadThumbnailCache = GetThreadThumbnailCache(&GUID_f676c15d_596a_4ce2_8234_33996f445db1, &v18);
        if ( ThreadThumbnailCache >= 0 )
        {
          v14 = v17;
          if ( v7 > v17 )
            v14 = v7;
          v15 = v18;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
          ThreadThumbnailCache = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64, void **, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                                   v15,
                                   ppv,
                                   v14,
                                   3172LL,
                                   &v25,
                                   0LL,
                                   0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      ThreadThumbnailCache = -2147418113;
    }
  }
  else
  {
    ThreadThumbnailCache = CreateBitmapFromIcon(0LL, (__int64)&ppv);
    if ( ThreadThumbnailCache < 0 )
      goto LABEL_30;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    ThreadThumbnailCache = CSharedBitmap_CreateInstance((HBITMAP)ppv, v12, v13, &v25);
  }
  if ( ThreadThumbnailCache >= 0 )
  {
    *a3 = (struct ISharedBitmap *)v25;
    v25 = 0LL;
  }
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  return (unsigned int)ThreadThumbnailCache;
}
