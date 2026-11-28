/*
 * XREFs of ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x180593690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18040FC98 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180410858 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180594DD4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 *     ?_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z @ 0x180594F44 (-_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CAppResolver::CanPinApp(CAppResolver *this, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // eax
  int CanPinAppImpl; // ebx
  int v7; // eax
  int v8; // eax
  PROPERTYKEY v10; // [rsp+30h] [rbp-69h] BYREF
  struct IShellLinkW *v11; // [rsp+50h] [rbp-49h] BYREF
  int v12; // [rsp+58h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER v14; // [rsp+68h] [rbp-31h] BYREF
  __int64 v15; // [rsp+70h] [rbp-29h]
  __int64 v16; // [rsp+78h] [rbp-21h]
  void *v17[10]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v17, "AppResolver_CanPinAppPath");
  lpVtbl = a2->lpVtbl;
  v12 = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x10000LL, &v12);
  CanPinAppImpl = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    if ( (v12 & 0x10000) != 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214f9_0000_0000_c000_000000000046,
             &v11);
      CanPinAppImpl = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x56E,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v7);
LABEL_7:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
        goto LABEL_20;
      }
      CanPinAppImpl = CAppResolver::_CanPinAppImpl((CAppResolver *)((char *)this - 8), a2, v11);
      if ( CanPinAppImpl < 0 )
        goto LABEL_7;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
LABEL_19:
      CanPinAppImpl = 0;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64 *)&v11, a2) >= 0 )
    {
      v14.QuadPart = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v10 = PKEY_AppUserModel_ID;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v11, (__int128 *)&v10, &v14) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        CanPinAppImpl = 0;
        goto LABEL_17;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147581953LL,
           &pv);
    CanPinAppImpl = v8;
    if ( v8 >= 0 )
    {
      CanPinAppImpl = CAppResolver::_CanPinAppPath((CAppResolver *)((char *)this - 8), (const unsigned __int16 *)pv, 0);
      if ( CanPinAppImpl >= 0 )
      {
        CoTaskMemFree(pv);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
        goto LABEL_19;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x57D,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v8);
    }
    CoTaskMemFree(pv);
LABEL_17:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x56A,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)v5);
LABEL_20:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v17);
  return (unsigned int)CanPinAppImpl;
}
