/*
 * XREFs of ?GetThumbnail@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x180064840
 * Callers:
 *     ?GetThumbnail@CAppsFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180062640 (-GetThumbnail@CAppsFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x180042014 (-GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015BC14 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorClassic::GetThumbnail(
        CThumbnailAndIconExtractorClassic *this,
        const struct CPropertyStoreHelper *a2,
        LONG a3,
        HBITMAP *a4)
{
  struct ISharedBitmap *v5; // rbx
  int AsShell; // edi
  __int64 v9; // r8
  struct IShellItem *v10; // rcx
  int IconFromLegacyShortcut; // eax
  struct IShellItem *v13; // [rsp+20h] [rbp-30h] BYREF
  struct tagSIZE v14; // [rsp+28h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  struct ISharedBitmap *v17; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  v14.cx = a3;
  v13 = 0LL;
  v15 = PKEY_AppUserModel_BestShortcut;
  v17 = 0LL;
  v14.cy = a3;
  v16 = 10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
              a2,
              &v15,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v13);
  if ( AsShell >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v10 = v13;
LABEL_3:
    IconFromLegacyShortcut = GetIconFromLegacyShortcut(v10, &v14, v9, &v17);
    v5 = v17;
    AsShell = IconFromLegacyShortcut;
    goto LABEL_4;
  }
  if ( *((_QWORD *)this + 1) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v10 = (struct IShellItem *)*((_QWORD *)this + 1);
    goto LABEL_3;
  }
LABEL_4:
  if ( AsShell >= 0 )
    AsShell = ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))v5->lpVtbl->Detach)(v5, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return (unsigned int)AsShell;
}
