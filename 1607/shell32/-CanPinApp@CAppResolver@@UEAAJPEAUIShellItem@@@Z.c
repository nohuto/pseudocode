/*
 * XREFs of ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x1805675B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800FF5EC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800FF5EC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 *     ?_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z @ 0x180568E08 (-_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CAppResolver::CanPinApp(CAppResolver *this, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // eax
  int CanPinAppImpl; // ebx
  int v7; // eax
  int v8; // eax
  PROPERTYKEY v10; // [rsp+30h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-49h] BYREF
  int v12; // [rsp+58h] [rbp-41h] BYREF
  __int64 v13; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp-31h] BYREF
  __int64 v15; // [rsp+70h] [rbp-29h]
  __int64 v16; // [rsp+78h] [rbp-21h]
  void *v17[10]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((__int64)v17, (__int64)"AppResolver_CanPinAppPath");
  lpVtbl = a2->lpVtbl;
  v12 = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x10000LL, &v12);
  CanPinAppImpl = v5;
  if ( v5 >= 0 )
  {
    if ( (v12 & 0x10000) != 0 )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, LPVOID *))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214f9_0000_0000_c000_000000000046,
             &pv);
      CanPinAppImpl = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x496,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v7);
LABEL_7:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        goto LABEL_20;
      }
      CanPinAppImpl = CAppResolver::_CanPinAppImpl((CAppResolver *)((char *)this - 8), a2, (struct IShellLinkW *)pv);
      if ( CanPinAppImpl < 0 )
        goto LABEL_7;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
LABEL_19:
      CanPinAppImpl = 0;
      goto LABEL_20;
    }
    v13 = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v13, a2, 8u) >= 0 )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v10 = PKEY_AppUserModel_ID;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v13, (__int128 *)&v10, &v14) >= 0 )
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
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        goto LABEL_19;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A5,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v8);
    }
    CoTaskMemFree(pv);
LABEL_17:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x492,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)v5);
LABEL_20:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v17);
  return (unsigned int)CanPinAppImpl;
}
