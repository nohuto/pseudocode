/*
 * XREFs of ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1802D7324
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1802D776C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802C63B4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1802CDE14 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1802CF2E8 (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShel.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1802D8E90 (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rbx
  int v10; // eax
  int ValidatedStorageItem; // eax
  wil::details::in1diag3 *v12; // rcx
  int ShellItemFromStorageItem; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int Related; // eax
  int v18; // eax
  __int64 *ChildIdList; // rbx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  struct IShellItem *v29; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v35; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v36; // [rsp+B8h] [rbp+48h]
  struct IShellItem *v37; // [rsp+C8h] [rbp+58h] BYREF

  v36 = a2;
  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24), &v30);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C4,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 56LL))(v30, &v35);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    v8 = 0;
    if ( v35 )
    {
      while ( 1 )
      {
        v32 = 0LL;
        v31 = 0LL;
        v9 = v30;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v31);
        if ( v10 < 0 )
          break;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(v31, a3, &v32);
        v12 = retaddr;
        if ( ValidatedStorageItem < 0 )
          goto LABEL_31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v29 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
        ShellItemFromStorageItem = GetShellItemFromStorageItem(v32, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v29);
        v14 = retaddr;
        if ( ShellItemFromStorageItem < 0 )
          goto LABEL_30;
        v37 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
        Related = GetRelatedItem<IIdentityName>((__int64)v29, v15, v16);
        if ( Related < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5D6,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)Related);
LABEL_30:
          wil::details::in1diag3::Throw_Hr(
            v14,
            (void *)0x5D4,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)ShellItemFromStorageItem);
LABEL_31:
          wil::details::in1diag3::Throw_Hr(
            v12,
            (void *)0x5CD,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)ValidatedStorageItem);
          __debugbreak();
        }
        v18 = CopyAllHiddenData(v29, v37);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5D7,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v18);
          __debugbreak();
        }
        ChildIdList = wil::GetChildIdList(pv, v37);
        v20 = a2[1];
        v21 = a2[2];
        if ( v20 == v21 && !((v21 - v20) >> 3) )
        {
          v22 = (v20 - *a2) >> 3;
          if ( v22 == 0x1FFFFFFFFFFFFFFFLL )
            std::_Xlength_error("vector<T> too long");
          v23 = v22 + 1;
          v24 = (v21 - *a2) >> 3;
          if ( 0x1FFFFFFFFFFFFFFFLL - (v24 >> 1) >= v24 )
            v25 = (v24 >> 1) + v24;
          else
            v25 = 0LL;
          if ( v25 < v23 )
            v25 = v23;
          std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Reallocate(a2, v25);
        }
        v26 = (_QWORD *)a2[1];
        if ( v26 )
        {
          v27 = *ChildIdList;
          *ChildIdList = 0LL;
          *v26 = v27;
        }
        a2[1] += 8LL;
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        if ( ++v8 >= v35 )
          goto LABEL_33;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5CC,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10);
    }
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  return a2;
}
