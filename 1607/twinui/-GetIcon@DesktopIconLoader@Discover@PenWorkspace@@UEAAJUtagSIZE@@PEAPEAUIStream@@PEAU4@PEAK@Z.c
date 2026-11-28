/*
 * XREFs of ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180459D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     PropVariantToIDList @ 0x180039E6C (PropVariantToIDList.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18015BCB4 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1803266B0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x18057AF08 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PenWorkspace::Discover::DesktopIconLoader::GetIcon(
        PenWorkspace::Discover::DesktopIconLoader *this,
        struct tagSIZE a2,
        struct IStream **a3,
        struct tagSIZE *a4,
        unsigned int *ppv)
{
  HRESULT v8; // eax
  int v9; // ebx
  int v10; // eax
  int FailIf; // eax
  HRESULT Instance; // eax
  __int64 v13; // rdx
  LPCITEMIDLIST v14; // rbx
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  HRESULT v18; // eax
  int v19; // eax
  LPCITEMIDLIST v20; // rcx
  struct IStream *v21; // rax
  __int128 v23; // [rsp+40h] [rbp-40h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  LPCITEMIDLIST pidl; // [rsp+B0h] [rbp+30h] BYREF
  struct tagSIZE v28; // [rsp+B8h] [rbp+38h]
  __int64 v29; // [rsp+C0h] [rbp+40h] BYREF

  v28 = a2;
  *a3 = 0LL;
  *ppv = *((_DWORD *)this + 14);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         *((PCWSTR *)this + 4),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v29 = 0LL;
    v10 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
            &v29,
            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
            1u,
            (__int64)&unk_1806BE320);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v10);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_33;
    }
    pvar.vt = 0;
    v23 = PKEY_AppUserModel_BestShortcut;
    v24 = 10;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v29, (__int64)&v23, &pvar);
    if ( FailIf >= 0 )
    {
      if ( pvar.vt != 13 )
      {
        pidl = 0LL;
        v15 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                (__int64)&v23,
                (__int64)&pidl);
        v9 = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)(v15 + 8));
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>((void ***)&v23);
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
          v18 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv);
          v9 = v18;
          if ( v18 >= 0 )
          {
            if ( pidl )
              CoTaskMemFree((LPVOID)pidl);
            goto LABEL_26;
          }
          v16 = (unsigned int)v18;
          v17 = 88LL;
        }
        else
        {
          v16 = (unsigned int)v9;
          v17 = 87LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
          (const char *)v16);
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      ppv = 0LL;
      v9 = -2147467262;
      if ( pvar.vt != 13 && pvar.vt != 66
        || !pvar.hVal.QuadPart
        || (v9 = (**(__int64 (__fastcall ***)(LARGE_INTEGER, GUID *, unsigned int **))pvar.hVal.QuadPart)(
                   pvar.hVal,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppv),
            v9 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_31;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        (const char *)(unsigned int)FailIf);
      pidl = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pidl);
      Instance = CoCreateInstance(
                   &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&pidl);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v13 = 95LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pidl);
LABEL_31:
        PropVariantClear(&pvar);
        goto LABEL_32;
      }
      v14 = pidl;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Instance = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, unsigned int **))(*(_QWORD *)&v14->mkid.cb + 64LL))(
                   v14,
                   *((_QWORD *)this + 4),
                   &ppv);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v13 = 96LL;
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pidl);
    }
LABEL_26:
    pidl = 0LL;
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))TileIconLoader::GetIconAsStream)(
            ppv,
            v28,
            2LL,
            26LL,
            &pidl);
    v9 = v19;
    if ( v19 >= 0 )
    {
      v21 = (struct IStream *)pidl;
      v20 = 0LL;
      pidl = 0LL;
      *a3 = v21;
      *a4 = v28;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v19);
      v20 = pidl;
    }
    if ( v20 )
    {
      pidl = 0LL;
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v20->mkid.cb + 16LL))(v20);
    }
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
    (const char *)(unsigned int)v8);
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
