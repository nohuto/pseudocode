/*
 * XREFs of ?GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800646B0
 * Callers:
 *     ?GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800625D0 (-GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015BC14 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorClassic::GetIconLocation(
        CThumbnailAndIconExtractorClassic *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6,
        unsigned int *a7)
{
  int *v7; // r12
  unsigned int *v8; // r13
  int AsShell; // eax
  unsigned int v13; // r15d
  __int64 v14; // rbx
  int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int *v18; // rbx
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+C8h] [rbp+58h] BYREF

  v7 = a6;
  v8 = a7;
  v24 = 0LL;
  *a6 = 0;
  *v8 = 2;
  v22 = 10;
  v21 = PKEY_AppUserModel_BestShortcut;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
              a2,
              &v21,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v24);
  v13 = a5;
  if ( AsShell < 0 )
  {
    v15 = -2147024809;
  }
  else
  {
    v14 = v24;
    a7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&a7);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, unsigned int **))(*(_QWORD *)v14 + 24LL))(
            v14,
            0LL,
            &BHID_SFUIObject,
            &GUID_000214fa_0000_0000_c000_000000000046,
            &a7);
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned __int16 *, _QWORD, unsigned int *, int **))(*(_QWORD *)a7 + 24LL))(
              a7,
              a3,
              a4,
              v13,
              &a5,
              &a6);
      if ( v15 >= 0 )
      {
        v16 = a5;
        v17 = (unsigned int)a6;
        if ( a5 == -1 )
          v16 = 0;
        a5 = v16;
        if ( ((unsigned __int8)a6 & 8) != 0 )
        {
          v18 = a7;
          if ( *((unsigned int **)this + 2) != a7 )
          {
            if ( a7 )
              (*(void (__fastcall **)(unsigned int *, _QWORD))(*(_QWORD *)a7 + 8LL))(a7, 0LL);
            v20 = *((_QWORD *)this + 2);
            *((_QWORD *)this + 2) = v18;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
            v17 = (unsigned int)a6;
            v16 = a5;
          }
        }
        *v7 = v16;
        *v8 = v17;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&a7);
  }
  a4[v13 - 1] = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  return (unsigned int)v15;
}
