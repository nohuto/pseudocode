/*
 * XREFs of _lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator() @ 0x1802DAE40
 * Callers:
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1802DDEF0 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180273654 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802AFF78 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Com.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1802DB7B4 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1802DB964 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802DC1D0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC7BC (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802DC9F8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802DD388 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180575678 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator()(void ****a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  void **v6; // rbx
  IUnknown *v7; // rbx
  __int64 *v8; // rax
  HRESULT Service; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 *v13; // rax
  HRESULT v14; // eax
  IShellItem *v15; // rbx
  LaunchExecuteCommandBase *v16; // rcx
  struct IUnknown *v17; // rbx
  __int64 *v18; // rax
  const struct _GUID *v19; // rdx
  const struct _GUID *v20; // r8
  const struct _GUID *v21; // rdx
  HRESULT SearchFolderName; // eax
  __int64 v23; // rdx
  unsigned int v24; // edx
  int v25; // r8d
  HRESULT v26; // eax
  LPVOID v27; // rbx
  __int64 v28; // rdi
  __int64 *v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 *v32; // rax
  HRESULT v33; // eax
  LPCITEMIDLIST v34; // rbx
  UINT v35; // eax
  HRESULT inited; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rdi
  int ItemWithPropStore; // eax
  HRESULT v42; // eax
  struct IFolderView2 *v44; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v46; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknown *v47; // [rsp+50h] [rbp-B8h] BYREF
  IShellItem *psi; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h] BYREF
  RTL_SRWLOCK *v52; // [rsp+78h] [rbp-90h] BYREF
  int v53; // [rsp+80h] [rbp-88h] BYREF
  LONG v54; // [rsp+84h] [rbp-84h] BYREF
  IShellItem *v55; // [rsp+88h] [rbp-80h] BYREF
  __int64 v56; // [rsp+90h] [rbp-78h] BYREF
  LPCITEMIDLIST v57; // [rsp+98h] [rbp-70h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-68h] BYREF
  PROPVARIANT ppropvar; // [rsp+A8h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-30h]
  _BYTE v62[8]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v63; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v64; // [rsp+F8h] [rbp-10h]
  int v65; // [rsp+108h] [rbp+0h]
  int v66; // [rsp+13Ch] [rbp+34h]
  LPVOID pv; // [rsp+140h] [rbp+38h]
  int v68; // [rsp+148h] [rbp+40h]
  LPVOID v69; // [rsp+150h] [rbp+48h]
  void *v70; // [rsp+160h] [rbp+58h] BYREF
  void *ppv; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v61 = -2LL;
  v51 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)*a1 + 18, &v52);
  v2 = (*((__int64 (__fastcall **)(void **, int *))*(*a1)[17] + 7))((*a1)[17], &v53);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 230LL;
LABEL_7:
    v5 = (unsigned int)v2;
    goto LABEL_8;
  }
  if ( v53 == 1 )
  {
    v6 = (*a1)[17];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v51);
    v2 = (*((__int64 (__fastcall **)(void **, _QWORD, __int64 *))*v6 + 8))(v6, 0LL, &v51);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 234LL;
      goto LABEL_7;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v52);
    v44 = 0LL;
    v7 = (IUnknown *)(*a1)[3];
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>((__int64 *)&v44);
    Service = IUnknown_QueryService(v7, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)v8);
    v3 = Service;
    if ( Service < 0 )
    {
      v10 = 238LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)Service);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      goto LABEL_65;
    }
    Service = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, LONG *))v44->lpVtbl->GetSelectedItem)(
                v44,
                0LL,
                &v54);
    v3 = Service;
    if ( Service < 0 )
    {
      v10 = 241LL;
      goto LABEL_13;
    }
    v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    v11 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, __int64 *))v44->lpVtbl->QueryInterface)(
            v44,
            &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
            &v50);
    v3 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v11);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      goto LABEL_64;
    }
    pidl = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v50 + 40LL))(v50, &pidl);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v12);
LABEL_62:
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&pidl);
      goto LABEL_63;
    }
    psi = 0LL;
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&psi);
    v14 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v13);
    v3 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v14);
LABEL_61:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
      goto LABEL_62;
    }
    memset_0(v62, 0, 0xB0uLL);
    v47 = 0LL;
    v58 = 0LL;
    v15 = psi;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    if ( ((int (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))v15->lpVtbl->BindToHandler)(
           v15,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v47) < 0
      || (v17 = v47,
          v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>(&v58),
          (int)IUnknown_QueryObject(v17, v19, v20, (void **)v18) < 0) )
    {
      LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        v16,
        (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
        v44,
        (struct AUTOLISTINIT *)v62);
    }
    else
    {
      v65 = 0;
      v64 = FOLDERTYPEID_DataAccessAPIs;
      SearchFolderName = SHCreateSingleKindList((const unsigned __int16 *)v16, v21, &v70);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v23 = 265LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)SearchFolderName);
LABEL_60:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        ClearAutoListInit((struct AUTOLISTINIT *)v62);
        CoTaskMemFree(pv);
        pv = 0LL;
        v66 = 0;
        CoTaskMemFree(v69);
        v69 = 0LL;
        v68 = 0;
        goto LABEL_61;
      }
      SearchFolderName = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v23 = 266LL;
        goto LABEL_30;
      }
      SearchFolderName = GetSearchFolderName((HINSTANCE)&_ImageBase, v24, 0LL, (struct IShellItemArray *)ppv, &v63);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v23 = 267LL;
        goto LABEL_30;
      }
      SearchFolderName = ApplyViewInfoToAUTOLISTINIT((struct AUTOLISTINIT *)v62, v44, v25);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v23 = 268LL;
        goto LABEL_30;
      }
    }
    v57 = 0LL;
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    v26 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &v46);
    v3 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v26);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&v57);
      goto LABEL_60;
    }
    v56 = 0LL;
    v27 = v46;
    v28 = *(_QWORD *)v46;
    v29 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>(&v56);
    v30 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(v28 + 24))(
            v27,
            v62,
            &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            v29);
    v3 = v30;
    if ( v30 < 0 )
    {
      v31 = 283LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v30);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      goto LABEL_59;
    }
    v30 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v46 + 40LL))(
            v46,
            v56,
            0LL,
            &v57);
    v3 = v30;
    if ( v30 < 0 )
    {
      v31 = 284LL;
      goto LABEL_38;
    }
    v45 = 0LL;
    v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>(&v45);
    v33 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)v32);
    v3 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v33);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_58;
    }
    v34 = v57;
    memset(&ppropvar, 0, sizeof(ppropvar));
    v35 = ILGetSize(v57);
    inited = InitPropVariantFromBuffer(v34, v35, &ppropvar);
    v3 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v45 + 32LL))(
                 v45,
                 L"ViewItemsFolder",
                 &ppropvar);
      v3 = inited;
      if ( inited >= 0 )
      {
        pvar.vt = 19;
        pvar.lVal = v54;
        v38 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v45 + 32LL))(
                v45,
                L"ViewItemIndexHint",
                &pvar);
        v3 = v38;
        if ( v38 >= 0 )
        {
          v55 = 0LL;
          v39 = v45;
          v40 = v51;
          IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&v55);
          ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(3203334180LL, v40, v39);
          v3 = ItemWithPropStore;
          if ( ItemWithPropStore >= 0 )
          {
            v52 = 0LL;
            v42 = SHCreateShellItemArrayFromShellItem(v55, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, *a1[1]);
            v3 = v42;
            if ( v42 >= 0 )
              v3 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x130,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                (const char *)(unsigned int)v42);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12D,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
              (const char *)(unsigned int)ItemWithPropStore);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12A,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)v38);
        }
        PropVariantClear(&pvar);
        goto LABEL_56;
      }
      v37 = 294LL;
    }
    else
    {
      v37 = 293LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)inited);
LABEL_56:
    PropVariantClear(&ppropvar);
    goto LABEL_57;
  }
  v3 = -2147024809;
  v5 = 2147942487LL;
  v4 = 232LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
    (const char *)v5);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v52);
LABEL_65:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v51);
  return v3;
}
