/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1804A1980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180325618 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18048580C (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180489D48 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18048A6D4 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18048A824 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180493CC8 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18049687C (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x18049FDD0 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1804A170C (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1804A3128 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x180577548 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  char *v2; // rbx
  unsigned int i; // esi
  __int64 v4; // rbx
  __int64 v5; // rbx
  IBindCtx *v6; // rdx
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rbx
  int v12; // esi
  IBindCtx *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // esi
  IBindCtx *v17; // rcx
  __int64 v18[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  struct IShellItem *v22; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  v18[1] = -2LL;
  if ( *((_BYTE *)this + 1128) )
  {
    v2 = (char *)this - 40;
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 40)) )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      if ( (*(int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v2 + 112LL))(v2, &v24) >= 0 )
      {
        LODWORD(v22) = 0;
        if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v24 + 56LL))(v24, &v22) >= 0 )
        {
          for ( i = 0; i < (unsigned int)v22; ++i )
          {
            v25 = 0LL;
            v4 = v24;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, i, &v25) >= 0 )
            {
              v23 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v25, &v23) >= 0 )
              {
                lpString1 = 0LL;
                v20 = 0LL;
                v21 = 0LL;
                v5 = v23;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                v20 = -1LL;
                v21 = -1LL;
                if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWCH *))(*(_QWORD *)v5 + 136LL))(
                       v5,
                       &PKEY_AppUserModel_ID,
                       &lpString1) >= 0
                  && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 142), -1, 1) == 2 )
                {
                  v18[0] = 0LL;
                  v7 = BindCtx_CreateWithObjectParam_3((__int64)L"BindApplicationAsFolder", v6, v18);
                  v8 = v18[0];
                  if ( v7 >= 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 96LL))(v23, v18[0]) >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
                    (**(void (__fastcall ***)(__int64, GUID *, char *))v23)(
                      v23,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (char *)this + 112);
                  }
                  if ( v8 )
                  {
                    v18[0] = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      return;
    }
  }
  v9 = *((_QWORD *)this + 28);
  v10 = *(_QWORD *)(v9 + 56);
  if ( v10 )
  {
    v11 = (__int64 *)((char *)this + 112);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 14, v10);
    *((_BYTE *)this + 232) = 1;
    v12 = 0;
    goto LABEL_26;
  }
  if ( *(_QWORD *)(v9 + 80) )
  {
    v11 = (__int64 *)((char *)this + 112);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
    v12 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*((_QWORD *)this + 28) + 80LL) + 32LL))(
            *(_QWORD *)(*((_QWORD *)this + 28) + 80LL),
            (char *)this + 112);
    if ( v12 >= 0 )
    {
LABEL_26:
      v23 = 0LL;
      if ( (int)NamespaceRestrictionHelper::ShouldNavigateToFolder(
                  (NamespaceRestrictionHelper *)&v23,
                  (struct IShellItem *)*v11,
                  (bool *)&v22) >= 0
        && !(_BYTE)v22 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
        v12 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( v12 >= 0 )
        goto LABEL_31;
      goto LABEL_30;
    }
  }
  v11 = (__int64 *)((char *)this + 112);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  if ( CPickerStatePersistence::GetLastLocation(
         (CFilePickerController *)((char *)this + 168),
         (struct IShellItem **)this + 14) >= 0 )
  {
    v12 = CPickerController::_ValidatePersistedLocationForMode(this, (struct IShellItem *)*v11);
    if ( v12 >= 0 )
    {
      *((_BYTE *)this + 233) = 1;
      goto LABEL_26;
    }
  }
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  if ( (int)CFilePickerController::GetPickerOverrideFolder(v13, (struct IShellItem **)v11, v14) < 0 )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    CPickerController::_MapFolderToPreferredLocation(
      v17,
      *(struct IShellItem **)(*((_QWORD *)this + 28) + 64LL),
      (struct IShellItem **)v11);
    return;
  }
LABEL_31:
  v16 = CPickerController::_ValidateInitialLocation(this);
  if ( v16 < 0 )
    goto LABEL_36;
  if ( (int)GetLibraryAncestor((struct IShellItem *)*v11, v15, (IUnknown **)&v22) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
    if ( !(unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      v16 = -2147467259;
    }
  }
  if ( v16 < 0 )
    goto LABEL_36;
}
